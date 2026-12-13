// 功能：功能未能确认；检查条件 param_1 < 0x31。
// 名称：FUN_415b1d30
// 地址：0x415b1d30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415b1d30(uint param_1)

{
  int iVar1;

  if (param_1 < 0x31) {
    iVar1 = 0;
  }
  else if (param_1 - 0x40 < 0x17) {
    iVar1 = 1;
  }
  else if (param_1 == 0x79) {
    iVar1 = 2;
  }
  else {
    iVar1 = 3;
  }
  return (&DAT_4178d124)[iVar1];
}
