// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_00012864，操作全局量 PTR_FUN_00013740_1_00048cfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013740
// 地址：0x13740
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013740(undefined4 *param_1)

{
  uint local_c;

  *param_1 = &PTR_FUN_00013740_1_00048cfc;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if ((void *)param_1[local_c + 1] != (void *)0x0) {
      operator_delete((void *)param_1[local_c + 1]);
    }
  }
  FUN_00012864(param_1);
  return param_1;
}
