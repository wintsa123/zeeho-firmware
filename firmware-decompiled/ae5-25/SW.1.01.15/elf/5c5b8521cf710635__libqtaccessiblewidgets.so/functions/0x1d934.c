// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d894，操作全局量 PTR_FUN_0001d934_1_00036a84、PTR_LAB_0001d95c_1_00036b00，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d934
// 地址：0x1d934
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d934(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001d934_1_00036a84;
  param_1[2] = &PTR_LAB_0001d95c_1_00036b00;
  param_1[4] = &PTR_LAB_0001d962_1_00036b24;
  FUN_0001d894();
  return param_1;
}
