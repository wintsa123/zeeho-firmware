// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012864，操作全局量 PTR_FUN_000128b4_1_00048bc8，读写参数对象字段，返回处理结果。
// 名称：FUN_000128b4
// 地址：0x128b4
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_000128b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000128b4_1_00048bc8;
  FUN_00012864(param_1);
  return param_1;
}
