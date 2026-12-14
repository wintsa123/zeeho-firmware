// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cc71c、FUN_001cc886，返回处理结果。
// 名称：FUN_001cb69c
// 地址：0x1cb69c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb69c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001cc71c(param_1);
  uVar1 = FUN_001cc886(uVar1,1);
  return uVar1;
}
