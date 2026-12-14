// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e33c、FUN_0021e538，返回处理结果。
// 名称：FUN_0021e316
// 地址：0x21e316
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e316(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = FUN_0021e33c(param_1);
  uVar1 = FUN_0021e538(&local_c);
  return uVar1;
}
