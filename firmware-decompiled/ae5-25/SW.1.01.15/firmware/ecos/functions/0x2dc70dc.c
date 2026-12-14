// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7058、FUN_ram_02e393a2，根据条件分支处理。
// 名称：FUN_ram_02dc70dc
// 地址：0x2dc70dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc70dc(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0xab4);
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        FUN_ram_02dc7058(2,2);
        return;
      }
      return;
    }
    iVar1 = *(int *)(unaff_gp + -0xab8);
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_ram_02e393a2(iVar1,1);
  return;
}
