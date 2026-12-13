// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00095ff4
// 地址：0x95ff4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095ff4(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00095fe4();
  }
  return uVar1;
}
