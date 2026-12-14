// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3744、FUN_ram_02db3870、FUN_ram_02db399c，根据条件分支处理。
// 名称：FUN_ram_02d752a0
// 地址：0x2d752a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d752a0(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  iVar1 = *(int *)(iVar2 + 0x90);
  if (iVar1 == 8) {
    FUN_ram_02db3744(*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x94));
    return;
  }
  if (iVar1 == 0x10) {
    FUN_ram_02db3870(*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x94));
    return;
  }
  if (iVar1 == 0x20) {
    FUN_ram_02db399c(*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x94));
  }
  return;
}
