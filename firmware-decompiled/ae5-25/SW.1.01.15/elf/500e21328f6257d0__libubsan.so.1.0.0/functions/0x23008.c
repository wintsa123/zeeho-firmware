// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：thunk_FUN_00023ef0
// 地址：0x23008
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_00023ef0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;

  FUN_00024434(&uStack_14);
  cVar2 = DAT_000c2be4;
  if (iStack_10 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_000c2bdc != 0) {
    FUN_00022258(DAT_000c2bd8);
  }
  DAT_000c2bd8 = uStack_14;
  DAT_000c2bdc = iStack_10;
  DAT_000c2be0 = uStack_c;
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}
