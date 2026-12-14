// 功能：实现 getprotobynumber：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e638fc、LAB_41e142ca，根据条件分支处理，包含循环遍历。
// 名称：getprotobynumber
// 地址：0x41e142a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

protoent * getprotobynumber(int __proto)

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
    ExclusiveAccess(0x41e638fc);
    bVar3 = DAT_41e638fc == 0;
    if (!bVar3) goto LAB_41e142ca;
    bVar3 = (bool)hasExclusiveAccess(0x41e638fc);
  } while (!bVar3);
  DAT_41e638fc = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e142ca:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e638fc);
  }
  if (DAT_41e62320 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e63900 = 0x400;
    DAT_41e62320 = malloc(0x400);
    if (DAT_41e62320 != (char *)0x0) goto LAB_41e142dc;
  }
  else {
    __buflen = DAT_41e63900;
LAB_41e142dc:
    while (iVar2 = getprotobynumber_r(__proto,(protoent *)&DAT_41e63904,DAT_41e62320,__buflen,
                                      &local_24), __ptr = DAT_41e62320, iVar2 == 0x22) {
      __buflen = DAT_41e63900 << 1;
      DAT_41e63900 = __buflen;
      pcVar1 = realloc(DAT_41e62320,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62320 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e1435c;
      }
      DAT_41e62320 = pcVar1;
    }
    if (DAT_41e62320 != (char *)0x0) goto LAB_41e14320;
  }
LAB_41e1435c:
  local_24 = (protoent *)0x0;
LAB_41e14320:
  iVar2 = DAT_41e638fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e638fc);
    bVar3 = (bool)hasExclusiveAccess(0x41e638fc);
  } while (!bVar3);
  DAT_41e638fc = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e638fc,0x81,1);
  return local_24;
}
