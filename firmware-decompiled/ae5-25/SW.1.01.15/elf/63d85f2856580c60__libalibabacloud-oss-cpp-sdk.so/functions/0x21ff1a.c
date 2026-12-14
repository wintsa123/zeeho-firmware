// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f246、FUN_0022014a，返回处理结果。
// 名称：FUN_0021ff1a
// 地址：0x21ff1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021ff1a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0021f246(param_1);
  uVar2 = FUN_0021f246(param_2);
  uVar1 = FUN_0022014a(uVar1,uVar2,param_3);
  return uVar1;
}
