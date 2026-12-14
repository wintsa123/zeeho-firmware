// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afa30、FUN_001b0ad0、FUN_00181dfe，读写参数对象字段，返回处理结果。
// 名称：FUN_001b0850
// 地址：0x1b0850
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b0850(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = 0;
  uVar1 = FUN_001afa30(param_3);
  FUN_001b0ad0(param_1 + 1,param_1,param_2,uVar1);
  FUN_00181dfe(param_1,*param_1);
  return param_1;
}
