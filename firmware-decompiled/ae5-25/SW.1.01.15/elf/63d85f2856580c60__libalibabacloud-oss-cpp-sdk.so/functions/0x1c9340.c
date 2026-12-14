// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb56c、FUN_001cb5aa，返回处理结果。
// 名称：FUN_001c9340
// 地址：0x1c9340
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c9340(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_001cb56c(param_1);
  uVar2 = FUN_001cb56c(param_2);
  uVar3 = FUN_001cb56c(param_3);
  uVar1 = FUN_001cb5aa(uVar1,uVar2,uVar3);
  return uVar1;
}
