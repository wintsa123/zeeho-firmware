// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012864，操作全局量 PTR_FUN_00015dc8_1_00048ddc，读写参数对象字段，返回处理结果。
// 名称：FUN_00015dc8
// 地址：0x15dc8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015dc8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  FUN_00012864(param_1);
  return param_1;
}
