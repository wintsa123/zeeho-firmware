// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d89808，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db3432
// 地址：0x2db3432
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3432(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d89808(*(undefined4 *)(iVar1 + 0x44),param_2);
  return 0;
}
