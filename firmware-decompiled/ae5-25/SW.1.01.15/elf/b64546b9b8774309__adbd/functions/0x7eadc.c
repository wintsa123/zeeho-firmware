// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0007eadc
// 地址：0x7eadc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007eadc(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
