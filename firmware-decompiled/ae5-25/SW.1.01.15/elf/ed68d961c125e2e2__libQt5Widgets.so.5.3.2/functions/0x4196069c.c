// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4196061c，操作全局量 PTR_FUN_4196069c_1_41a2e6f8，读写参数对象字段，返回处理结果。
// 名称：FUN_4196069c
// 地址：0x4196069c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4196069c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4196069c_1_41a2e6f8;
  FUN_4196061c();
  return param_1;
}
