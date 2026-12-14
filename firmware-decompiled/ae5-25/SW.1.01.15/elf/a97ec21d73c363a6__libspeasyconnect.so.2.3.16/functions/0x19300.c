// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e10、FUN_00018570、FUN_000192b0，操作全局量 PTR_FUN_000197d4_1_0002c9f8，读写参数对象字段，返回处理结果。
// 名称：FUN_00019300
// 地址：0x19300
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019300(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_000197d4_1_0002c9f8;
  FUN_00019e10(param_1 + 1);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00018570(param_1 + 1,param_2 + 4);
  FUN_000192b0(param_1);
  return param_1;
}
