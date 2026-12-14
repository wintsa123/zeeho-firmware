// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、__open_nocancel、__fxstat64、mmap、__close_nocancel，使用字符串 "GCONV_PATH"，并访问全局量 DAT_41e644ac，根据条件分支处理。
// 名称：FUN_41d90168
// 地址：0x41d90168
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d90168(void)

{
  int __fildes;
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  size_t sVar4;
  stat64 sStack_80;

  DAT_41e644ac = getenv("GCONV_PATH");
  if ((DAT_41e644ac == (char *)0x0) &&
     (__fildes = __open_nocancel("/usr/lib/gconv/gconv-modules.cache",0,0), __fildes != -1)) {
    iVar1 = __fxstat64(3,__fildes,&sStack_80);
    if ((-1 < iVar1) && (0xf < (size_t)sStack_80.st_size)) {
      DAT_41e62388 = (size_t)sStack_80.st_size;
      DAT_41e62384 = mmap((void *)0x0,(size_t)sStack_80.st_size,1,1,__fildes,0);
      sVar4 = DAT_41e62388;
      if (DAT_41e62384 != (int *)0xffffffff) {
LAB_41d901c0:
        __close_nocancel(__fildes);
        if ((((*DAT_41e62384 == 0x20010324) && (*(ushort *)(DAT_41e62384 + 1) < DAT_41e62388)) &&
            (*(ushort *)((int)DAT_41e62384 + 6) < DAT_41e62388)) &&
           (((*(ushort *)(DAT_41e62384 + 2) != 0 &&
             ((uint)*(ushort *)((int)DAT_41e62384 + 6) + (uint)*(ushort *)(DAT_41e62384 + 2) * 4 <=
              DAT_41e62388)) &&
            ((*(ushort *)((int)DAT_41e62384 + 10) < DAT_41e62388 &&
             (*(ushort *)(DAT_41e62384 + 3) <= DAT_41e62388)))))) {
          return 0;
        }
        if (DAT_41e62380 == 0) {
          munmap(DAT_41e62384,DAT_41e62388);
        }
        else {
          free(DAT_41e62384);
          DAT_41e62380 = 0;
        }
        DAT_41e62384 = (int *)0x0;
        return 0xffffffff;
      }
      DAT_41e62384 = malloc(DAT_41e62388);
      if (DAT_41e62384 != (int *)0x0) {
        uVar3 = 0;
        do {
          sVar2 = read(__fildes,(void *)((int)DAT_41e62384 + uVar3),sVar4 - uVar3);
          uVar3 = uVar3 + sVar2;
          if (sVar2 == -1) {
            free(DAT_41e62384);
            DAT_41e62384 = (int *)0x0;
            goto LAB_41d9025e;
          }
          sVar4 = DAT_41e62388;
        } while (uVar3 < DAT_41e62388);
        DAT_41e62380 = 1;
        goto LAB_41d901c0;
      }
    }
LAB_41d9025e:
    __close_nocancel(__fildes);
  }
  return 0xffffffff;
}
