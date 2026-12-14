// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_00012864，操作全局量 PTR_FUN_00015fec_1_00048e10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015fec
// 地址：0x15fec
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015fec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015fec_1_00048e10;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}
