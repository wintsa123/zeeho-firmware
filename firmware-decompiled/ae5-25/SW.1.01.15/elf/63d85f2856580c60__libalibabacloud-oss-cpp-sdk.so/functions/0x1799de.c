// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a436、FUN_0017a44e，返回处理结果。
// 名称：FUN_001799de
// 地址：0x1799de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001799de(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a436(param_1);
  uVar1 = FUN_0017a44e(uVar1);
  return uVar1;
}
