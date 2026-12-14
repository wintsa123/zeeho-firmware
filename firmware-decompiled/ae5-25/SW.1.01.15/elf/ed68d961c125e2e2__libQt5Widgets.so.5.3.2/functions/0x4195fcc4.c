// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fc80，操作全局量 PTR_FUN_41960804_1_41a2e530，读写参数对象字段，返回处理结果。
// 名称：FUN_4195fcc4
// 地址：0x4195fcc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195fcc4(undefined4 *param_1)

{
  FUN_4195fc80();
  *param_1 = &PTR_FUN_41960804_1_41a2e530;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  return param_1;
}
