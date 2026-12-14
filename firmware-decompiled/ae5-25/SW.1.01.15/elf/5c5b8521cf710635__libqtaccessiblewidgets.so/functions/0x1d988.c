// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d894，操作全局量 PTR_FUN_0001d988_1_00036b48、PTR_LAB_0001d9b0_1_00036bc4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d988
// 地址：0x1d988
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d988(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001d988_1_00036b48;
  param_1[2] = &PTR_LAB_0001d9b0_1_00036bc4;
  param_1[4] = &PTR_LAB_0001d9b6_1_00036be8;
  FUN_0001d894();
  return param_1;
}
