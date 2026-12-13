// 功能：功能未能确认。
// 名称：FUN_0002b47c
// 地址：0x2b47c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_0002b47c(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  uVar1 = DAT_00143b9c;
  while( true ) {
    if (param_1 <= iVar2) {
      if (DAT_00143b9c + DAT_00143ba0 < *(byte *)(uVar1 + 2) + uVar1 + 3) {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = uVar1 + *(byte *)(uVar1 + 2) + 3;
    if (DAT_00143ba0 + DAT_00143b9c < uVar1) break;
    iVar2 = iVar2 + 1;
  }
  return 0;
}
