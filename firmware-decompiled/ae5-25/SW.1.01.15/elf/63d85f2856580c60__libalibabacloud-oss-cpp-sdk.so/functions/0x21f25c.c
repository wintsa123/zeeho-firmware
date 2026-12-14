// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f87a、FUN_0021f896、FUN_0021f8b2、FUN_0021f8d6，返回处理结果。
// 名称：FUN_0021f25c
// 地址：0x21f25c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f25c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_0021f87a(param_1);
  uVar2 = FUN_0021f87a(param_2);
  uVar3 = FUN_0021f896(param_3);
  uVar1 = FUN_0021f8b2(uVar1,uVar2,uVar3);
  uVar1 = FUN_0021f8d6(param_3,uVar1);
  return uVar1;
}
