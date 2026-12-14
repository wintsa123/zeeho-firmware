// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198ed36，操作全局量 PTR_FUN_4188a8d4_1_41a271b8，读写参数对象字段，返回处理结果。
// 名称：FUN_4188a8d4
// 地址：0x4188a8d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4188a8d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4188a8d4_1_41a271b8;
  FUN_4198ed36();
  return param_1;
}
