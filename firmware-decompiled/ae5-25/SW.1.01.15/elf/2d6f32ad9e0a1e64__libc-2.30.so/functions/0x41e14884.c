// 功能：实现 getprotobyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63944、LAB_41e148a6，根据条件分支处理，包含循环遍历。
// 名称：getprotobyname
// 地址：0x41e14884
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

protoent * getprotobyname(char *__name)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  protoent *local_24;

  do {
    ExclusiveAccess(0x41e63944);
    bVar3 = DAT_41e63944 == 0;
    if (!bVar3) goto LAB_41e148a6;
    bVar3 = (bool)hasExclusiveAccess(0x41e63944);
  } while (!bVar3);
  DAT_41e63944 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e148a6:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e63944);
  }
  if (DAT_41e62328 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e63948 = 0x400;
    DAT_41e62328 = malloc(0x400);
    if (DAT_41e62328 != (char *)0x0) goto LAB_41e148b8;
  }
  else {
    __buflen = DAT_41e63948;
LAB_41e148b8:
    while (iVar2 = getprotobyname_r(__name,(protoent *)&DAT_41e6394c,DAT_41e62328,__buflen,&local_24
                                   ), __ptr = DAT_41e62328, iVar2 == 0x22) {
      __buflen = DAT_41e63948 << 1;
      DAT_41e63948 = __buflen;
      pcVar1 = realloc(DAT_41e62328,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62328 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e14938;
      }
      DAT_41e62328 = pcVar1;
    }
    if (DAT_41e62328 != (char *)0x0) goto LAB_41e148fc;
  }
LAB_41e14938:
  local_24 = (protoent *)0x0;
LAB_41e148fc:
  iVar2 = DAT_41e63944;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63944);
    bVar3 = (bool)hasExclusiveAccess(0x41e63944);
  } while (!bVar3);
  DAT_41e63944 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e63944,0x81,1);
  return local_24;
}
