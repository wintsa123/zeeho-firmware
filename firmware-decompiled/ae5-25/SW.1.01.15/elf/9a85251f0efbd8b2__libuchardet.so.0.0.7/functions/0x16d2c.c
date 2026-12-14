// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000165c8，操作全局量 PTR_FUN_00016d2c_1_00048ed4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016d2c
// 地址：0x16d2c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016d2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016d2c_1_00048ed4;
  if (param_1[0xb] != 0) {
    free((void *)param_1[0xb]);
  }
  FUN_000165c8(param_1);
  return param_1;
}
