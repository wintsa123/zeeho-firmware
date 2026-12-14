// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bed2，操作全局量 PTR_FUN_0001ce68_1_0003629c、PTR_LAB_0001ce88_1_00036304，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c018
// 地址：0x1c018
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c018(undefined4 *param_1)

{
  FUN_0001bed2();
  *param_1 = &PTR_FUN_0001ce68_1_0003629c;
  param_1[2] = &PTR_LAB_0001ce88_1_00036304;
  return param_1;
}
