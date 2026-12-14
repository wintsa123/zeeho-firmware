// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4194b872
// 地址：0x4194b872
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b872(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  param_2 = (undefined4 *)*param_2;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)*param_1 = *param_2;
  *param_2 = uVar1;
  return;
}
