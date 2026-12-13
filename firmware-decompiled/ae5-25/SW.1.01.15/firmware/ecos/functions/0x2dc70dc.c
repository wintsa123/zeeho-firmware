// 功能：功能未能确认；检查条件 param_1 == 0。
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
