// 功能：功能未能确认；检查条件 param_2 == 10。
// 名称：FUN_ram_02e6d934
// 地址：0x2e6d934
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d934(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    piVar1 = (int *)*param_1;
    do {
    } while ((piVar1[1] & 1U) == 0);
    *piVar1 = param_2;
    if (param_2 == 10) {
      do {
      } while ((piVar1[1] & 1U) == 0);
      *piVar1 = 0xd;
    }
  }
  return;
}
