// 功能：功能未能确认；检查 param_2 与掩码 0xa00 按位与的结果是否为零。
// 名称：vfat_revalidate_ci
// 地址：0xc04dd48c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfat_revalidate_ci(int param_1,uint param_2)

{
  int iVar1;

  if ((int)(param_2 << 0x19) < 0) {
    return 0xfffffff6;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  if ((param_2 & 0xa00) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
    return (uint)(*(int *)(iVar1 + 0xac) == 0 && *(int *)(iVar1 + 0xa8) == *(int *)(param_1 + 100));
  }
  return 0;
}
