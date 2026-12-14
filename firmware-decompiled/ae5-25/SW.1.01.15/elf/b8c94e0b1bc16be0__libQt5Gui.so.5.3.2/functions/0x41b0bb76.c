// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b0bb76
// 地址：0x41b0bb76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0bb76(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)*param_2;
  *param_2 = puVar1 + 1;
  *puVar1 = param_1;
  return;
}
