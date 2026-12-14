// 功能：返回 MTD 设备的配对组数量：设备未配置 pairing 方案或方案组数为 0 时返回 1。
// 名称：mtd_pairing_groups
// 地址：0xc05a7a58
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_pairing_groups(int param_1)

{
  int iVar1;

  if (*(int **)(param_1 + 0x44) == (int *)0x0) {
    return 1;
  }
  iVar1 = **(int **)(param_1 + 0x44);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
