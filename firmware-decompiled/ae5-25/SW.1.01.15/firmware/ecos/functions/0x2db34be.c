// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d89212，根据条件分支处理。
// 名称：FUN_ram_02db34be
// 地址：0x2db34be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db34be(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d89212(param_2,param_3,param_4);
  return 0;
}
