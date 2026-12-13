// 功能：注册 mtd_user。
// 名称：register_mtd_user
// 地址：0xc05a7f90
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_mtd_user(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_14;

  mutex_lock(&DAT_c0822c98);
  iVar2 = (int)DAT_c0822ca4;
  piVar1 = (int *)((int)DAT_c0822ca4 + 4);
  DAT_c0822ca4 = param_1 + 2;
  *piVar1 = (int)(param_1 + 2);
  param_1[2] = iVar2;
  param_1[3] = &DAT_c0822ca4;
  __module_get(0);
  iStack_14 = 0;
  iVar2 = idr_get_next(&DAT_c0849ae0,&iStack_14);
  if (iVar2 != 0) {
    do {
      (*(code *)*param_1)(iVar2);
      iStack_14 = *(int *)(iVar2 + 0x3c) + 1;
      iVar2 = idr_get_next(&DAT_c0849ae0,&iStack_14);
    } while (iVar2 != 0);
  }
  mutex_unlock(&DAT_c0822c98);
  return;
}
