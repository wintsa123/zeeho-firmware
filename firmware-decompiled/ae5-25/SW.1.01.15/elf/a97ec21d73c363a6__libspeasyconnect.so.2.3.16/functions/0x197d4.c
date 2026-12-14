// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e、FUN_000197a0，操作全局量 PTR_FUN_000197d4_1_0002c9f8，读写参数对象字段，返回处理结果。
// 名称：FUN_000197d4
// 地址：0x197d4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000197d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000197d4_1_0002c9f8;
  FUN_00012d8e(param_1 + 0x19);
  FUN_000197a0(param_1 + 1);
  return param_1;
}
