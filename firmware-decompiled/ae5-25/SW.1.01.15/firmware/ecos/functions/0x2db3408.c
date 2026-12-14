// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db3408
// 地址：0x2db3408
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3408(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x90),param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return 0xffffffe2;
}
