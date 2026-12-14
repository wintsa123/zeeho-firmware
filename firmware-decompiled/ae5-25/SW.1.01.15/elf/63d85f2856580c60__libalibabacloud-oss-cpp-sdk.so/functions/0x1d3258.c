// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d0986、FUN_001d0680，根据条件分支处理，返回处理结果。
// 名称：FUN_001d3258
// 地址：0x1d3258
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d3258(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001d0986(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_001d0680(iVar1,param_3);
  }
  return uVar2;
}
