// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_ram_02d75d18
// 地址：0x2d75d18
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75d18(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 2) {
    if (param_2 == 4) {
      param_2 = 0;
    }
    *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x48) = param_2;
    return;
  }
  if (param_1 == 4) {
    if (*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0xe4) < param_2) {
      *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0xe4) = param_2;
      return;
    }
  }
  else if (param_1 == 1) {
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
       (*(char *)(iVar1 + 0x4c) != '\0')) {
      FUN_ram_02d7b268(param_2,param_3);
      return;
    }
  }
  else {
    FUN_ram_02e6869e("[CDDA] unknow CBK event!!\n");
  }
  return;
}
