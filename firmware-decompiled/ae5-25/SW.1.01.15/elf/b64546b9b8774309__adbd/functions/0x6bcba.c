// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006bcba
// 地址：0x6bcba
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bcba(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0006bcaa();
  }
  return uVar1;
}
