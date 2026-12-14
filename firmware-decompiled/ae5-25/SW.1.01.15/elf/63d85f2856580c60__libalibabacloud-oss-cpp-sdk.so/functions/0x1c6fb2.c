// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c954a、FUN_001c9562，返回处理结果。
// 名称：FUN_001c6fb2
// 地址：0x1c6fb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6fb2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001c6d74(param_1);
  uVar2 = FUN_001c954a(param_1);
  uVar1 = FUN_001c9562(param_1,uVar1,uVar2,param_2);
  return uVar1;
}
