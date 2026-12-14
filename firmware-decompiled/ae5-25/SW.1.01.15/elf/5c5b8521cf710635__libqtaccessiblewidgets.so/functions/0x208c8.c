// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020894，操作全局量 PTR_FUN_000208c8_1_00037440、PTR_LAB_000208fa_1_00037508，读写参数对象字段，返回处理结果。
// 名称：FUN_000208c8
// 地址：0x208c8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000208c8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000208c8_1_00037440;
  param_1[2] = &PTR_LAB_000208fa_1_00037508;
  param_1[4] = &PTR_LAB_000208f4_1_0003752c;
  param_1[5] = &PTR_LAB_00020900_1_0003757c;
  FUN_00020894();
  return param_1;
}
