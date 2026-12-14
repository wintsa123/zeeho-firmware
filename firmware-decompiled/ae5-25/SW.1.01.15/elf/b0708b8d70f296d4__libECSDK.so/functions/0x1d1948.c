// 功能：实现 RAND_poll：执行同步、等待或加解锁操作；调用 getpid、memset、open、__fxstat、poll，操作全局量 DAT_0031e32c、DAT_00362920，根据条件分支处理，包含循环遍历。
// 名称：RAND_poll
// 地址：0x1d1948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_poll(void)

{
  __pid_t _Var1;
  int __fildes;
  char *path;
  int iVar2;
  ssize_t sVar3;
  __ino_t _Var4;
  size_t len;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  stat *__stat_buf;
  uint in_fpscr;
  double entropy;
  pollfd local_158;
  uchar auStack_150 [32];
  stat local_130;
  int local_d8;
  int iStack_d4;
  __ino_t local_cc;
  int local_80;
  int iStack_7c;

  iVar7 = 0;
  uVar5 = 0;
  len = 0;
  _Var1 = getpid();
  memset(&local_130,0,0x108);
  do {
    __fildes = open((char *)(&DAT_0031e32c)[uVar5],0x900);
    if (-1 < __fildes) {
      __stat_buf = (stat *)((int)&local_130.st_dev + iVar7);
      iVar2 = __fxstat(3,__fildes,__stat_buf);
      if ((iVar2 == 0) &&
         ((uVar5 == 0 ||
          (((_Var4 = *(__ino_t *)((int)&local_130.st_ino + iVar7), local_130.st_ino != _Var4 ||
            (local_130.st_dev._4_4_ != *(int *)(auStack_150 + iVar7 + 0x24) ||
             (int)local_130.st_dev != (int)__stat_buf->st_dev)) &&
           ((uVar5 != 2 || ((_Var4 != local_cc || (iStack_d4 != iStack_7c || local_d8 != local_80)))
            ))))))) {
        local_158.events = 1;
        local_158.revents = 0;
        local_158.fd = __fildes;
        iVar2 = poll(&local_158,1,10);
        if ((-1 < iVar2) &&
           (((int)(((uint)local_158._4_4_ >> 0x10) << 0x1f) < 0 &&
            (sVar3 = read(__fildes,auStack_150 + len,0x20 - len), 0 < sVar3)))) {
          len = len + sVar3;
        }
      }
      close(__fildes);
    }
    uVar5 = uVar5 + 1;
    iVar7 = iVar7 + 0x58;
  } while ((int)len < 0x20 && uVar5 < 3);
  puVar6 = &DAT_00362920;
  path = DAT_00362920;
  while (path != (char *)0x0) {
    if (0x1f < (int)len) goto LAB_001d1a78;
    iVar7 = RAND_query_egd_bytes(path,auStack_150 + len,0x20 - len);
    if (0 < iVar7) {
      len = len + iVar7;
    }
    puVar6 = puVar6 + 1;
    path = (char *)*puVar6;
  }
  if (len != 0) {
LAB_001d1a78:
    entropy = (double)VectorSignedToFloat(len,(byte)(in_fpscr >> 0x16) & 3);
    RAND_add(auStack_150,0x20,entropy);
    OPENSSL_cleanse(auStack_150,len);
  }
  local_158.fd = _Var1;
  RAND_add(&local_158,4,0.0);
  local_158.fd = getuid();
  RAND_add(&local_158,4,0.0);
  local_158.fd = time((time_t *)0x0);
  RAND_add(&local_158,4,0.0);
  return 1;
}
