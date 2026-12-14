// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca，操作全局量 PTR_FUN_4190e2c0_1_41a2c17c，读写参数对象字段，返回处理结果。
// 名称：FUN_4190e2c0
// 地址：0x4190e2c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4190e2c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4190e2c0_1_41a2c17c;
  FUN_4186e0ca(param_1 + 7);
  FUN_4186e0ca(param_1 + 6);
  return param_1;
}
