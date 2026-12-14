// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021de90、FUN_0021deaa，返回处理结果。
// 名称：FUN_0021de50
// 地址：0x21de50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021de50(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0021de90(param_1);
  uVar1 = FUN_0021deaa(uVar1);
  return uVar1;
}
