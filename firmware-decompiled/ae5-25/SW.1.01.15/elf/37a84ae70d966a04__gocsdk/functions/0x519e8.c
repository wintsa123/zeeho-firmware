// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005253c，操作全局量 PTR_LAB_000af5a0、PTR_LAB_000af5d4，读写参数对象字段，返回处理结果。
// 名称：FUN_000519e8
// 地址：0x519e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_000519e8(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000af5a0;
  param_1[1] = &PTR_LAB_000af5d4;
  FUN_0005253c();
  return param_1;
}
