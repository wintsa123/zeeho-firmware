// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002228c0、FUN_0022258c、FUN_0022260e，返回处理结果。
// 名称：FUN_0022270c
// 地址：0x22270c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022270c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002228c0(param_2);
  uVar1 = FUN_0022258c(uVar1);
  FUN_0022260e(param_1,uVar1);
  return param_1;
}
