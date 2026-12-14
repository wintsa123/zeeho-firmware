// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419316a4，操作全局量 PTR_FUN_4194af08_1_41a2db14，读写参数对象字段，返回处理结果。
// 名称：FUN_4194af08
// 地址：0x4194af08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194af08(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4194af08_1_41a2db14;
  FUN_419316a4();
  return param_1;
}
