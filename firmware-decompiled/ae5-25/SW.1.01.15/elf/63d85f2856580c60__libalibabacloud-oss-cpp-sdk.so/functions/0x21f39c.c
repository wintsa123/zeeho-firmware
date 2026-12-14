// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f9d8、FUN_0021f9ee，返回处理结果。
// 名称：FUN_0021f39c
// 地址：0x21f39c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f39c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0021f9d8(param_1);
  uVar2 = FUN_0021f9d8(param_2);
  uVar1 = FUN_0021f9ee(uVar1,uVar2,param_3);
  return uVar1;
}
