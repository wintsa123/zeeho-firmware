// 功能：实现 getservbyport：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63988、LAB_41e14f2c，根据条件分支处理，包含循环遍历。
// 名称：getservbyport
// 地址：0x41e14f08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

servent * getservbyport(int __port,char *__proto)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  servent *local_2c [2];

  do {
    ExclusiveAccess(0x41e63988);
    bVar3 = DAT_41e63988 == 0;
    if (!bVar3) goto LAB_41e14f2c;
    bVar3 = (bool)hasExclusiveAccess(0x41e63988);
  } while (!bVar3);
  DAT_41e63988 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e14f2c:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e62330 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e6398c = 0x400;
    DAT_41e62330 = malloc(0x400);
    if (DAT_41e62330 != (char *)0x0) goto LAB_41e14f3e;
  }
  else {
    __buflen = DAT_41e6398c;
LAB_41e14f3e:
    while (iVar2 = getservbyport_r(__port,__proto,(servent *)&DAT_41e63990,DAT_41e62330,__buflen,
                                   local_2c), __ptr = DAT_41e62330, iVar2 == 0x22) {
      __buflen = DAT_41e6398c << 1;
      DAT_41e6398c = __buflen;
      pcVar1 = realloc(DAT_41e62330,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62330 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e14fbe;
      }
      DAT_41e62330 = pcVar1;
    }
    if (DAT_41e62330 != (char *)0x0) goto LAB_41e14f82;
  }
LAB_41e14fbe:
  local_2c[0] = (servent *)0x0;
LAB_41e14f82:
  iVar2 = DAT_41e63988;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63988);
    bVar3 = (bool)hasExclusiveAccess(0x41e63988);
  } while (!bVar3);
  DAT_41e63988 = 0;
  if (iVar2 < 2) {
    return local_2c[0];
  }
  FUN_41d88d10(&DAT_41e63988,0x81,1);
  return local_2c[0];
}
