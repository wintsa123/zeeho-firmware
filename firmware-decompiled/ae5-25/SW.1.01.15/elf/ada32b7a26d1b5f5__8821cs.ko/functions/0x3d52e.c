// 功能：功能未能确认；检查 uVar1 与掩码 0x210 按位与的结果是否为零。
// 名称：rtw_mi_get_ap_mesh_ifbmp
// 地址：0x3d52e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mi_get_ap_mesh_ifbmp(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(iVar2 + 0x18);
    if ((uVar1 & 0x210) != 0) {
      return uVar1 & 1;
    }
  }
  return 0;
}
