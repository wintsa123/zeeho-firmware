// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d894，操作全局量 PTR_FUN_0001d8e0_1_000369c0、PTR_LAB_0001d908_1_00036a3c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d8e0
// 地址：0x1d8e0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d8e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001d8e0_1_000369c0;
  param_1[2] = &PTR_LAB_0001d908_1_00036a3c;
  param_1[4] = &PTR_LAB_0001d90e_1_00036a60;
  FUN_0001d894();
  return param_1;
}
