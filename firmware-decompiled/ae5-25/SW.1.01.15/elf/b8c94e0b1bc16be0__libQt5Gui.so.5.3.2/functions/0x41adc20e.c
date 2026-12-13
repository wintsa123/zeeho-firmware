// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41adc20e
// 地址：0x41adc20e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adc20e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(4);
  uVar2 = *(undefined4 *)*param_2;
  *param_1 = puVar1;
  *puVar1 = uVar2;
  return;
}
