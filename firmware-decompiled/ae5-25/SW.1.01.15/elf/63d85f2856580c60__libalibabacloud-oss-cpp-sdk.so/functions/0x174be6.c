// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173b14、FUN_00174f16、FUN_00181dfe，读写参数对象字段，返回处理结果。
// 名称：FUN_00174be6
// 地址：0x174be6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00174be6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = 0;
  uVar1 = FUN_00173b14(param_3);
  FUN_00174f16(param_1 + 1,param_1,param_2,uVar1);
  FUN_00181dfe(param_1,*param_1);
  return param_1;
}
