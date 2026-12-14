// 功能：实现 getpwuid：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e6323c、LAB_41de3e5a，根据条件分支处理，包含循环遍历。
// 名称：getpwuid
// 地址：0x41de3e38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

passwd * getpwuid(__uid_t __uid)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  passwd *local_24;

  do {
    ExclusiveAccess(0x41e6323c);
    bVar3 = DAT_41e6323c == 0;
    if (!bVar3) goto LAB_41de3e5a;
    bVar3 = (bool)hasExclusiveAccess(0x41e6323c);
  } while (!bVar3);
  DAT_41e6323c = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41de3e5a:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e6323c);
  }
  if (DAT_41e622d4 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e63240 = 0x400;
    DAT_41e622d4 = malloc(0x400);
    if (DAT_41e622d4 != (char *)0x0) goto LAB_41de3e6c;
  }
  else {
    __buflen = DAT_41e63240;
LAB_41de3e6c:
    while (iVar2 = getpwuid_r(__uid,(passwd *)&DAT_41e63244,DAT_41e622d4,__buflen,&local_24),
          __ptr = DAT_41e622d4, iVar2 == 0x22) {
      __buflen = DAT_41e63240 << 1;
      DAT_41e63240 = __buflen;
      pcVar1 = realloc(DAT_41e622d4,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e622d4 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41de3eec;
      }
      DAT_41e622d4 = pcVar1;
    }
    if (DAT_41e622d4 != (char *)0x0) goto LAB_41de3eb0;
  }
LAB_41de3eec:
  local_24 = (passwd *)0x0;
LAB_41de3eb0:
  iVar2 = DAT_41e6323c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6323c);
    bVar3 = (bool)hasExclusiveAccess(0x41e6323c);
  } while (!bVar3);
  DAT_41e6323c = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e6323c,0x81,1);
  return local_24;
}
