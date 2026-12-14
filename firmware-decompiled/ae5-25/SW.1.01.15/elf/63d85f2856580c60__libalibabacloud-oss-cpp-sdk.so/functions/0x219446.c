// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00219872、FUN_0021983a，返回处理结果。
// 名称：FUN_00219446
// 地址：0x219446
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00219446(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00219872(param_1);
  uVar1 = FUN_0021983a(uVar1);
  return uVar1;
}
