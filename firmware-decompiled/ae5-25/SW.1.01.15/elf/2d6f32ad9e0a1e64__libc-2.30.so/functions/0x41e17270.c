// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：setnetgrent
// 地址：0x41e17270
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setnetgrent(char *__netgroup)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63a74);
    bVar3 = DAT_41e63a74 == 0;
    if (!bVar3) goto LAB_41e17292;
    bVar3 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar3);
  DAT_41e63a74 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e17292:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e64764 < 1) {
    if (DAT_41e64764 == 0) goto LAB_41e172ac;
  }
  else {
    DAT_41e64764 = DAT_41e64764 + 1;
    if (100 < DAT_41e64764) {
      DAT_41e64764 = 0;
LAB_41e172ac:
      if ((DAT_41e64722 == '\0') && (iVar2 = FUN_41e2951c(__netgroup,&DAT_41e63a78), -1 < iVar2))
      goto LAB_41e172c4;
    }
  }
  FUN_41e1709c(&DAT_41e63a98,&DAT_41e63a9c);
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = FUN_41e17140(__netgroup,&DAT_41e63a78,(undefined *)0x8 + iVar2);
LAB_41e172c4:
  iVar1 = DAT_41e63a74;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63a74);
    bVar3 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar3);
  DAT_41e63a74 = 0;
  if (iVar1 < 2) {
    return iVar2;
  }
  FUN_41d88d10(&DAT_41e63a74,0x81,1);
  return iVar2;
}
