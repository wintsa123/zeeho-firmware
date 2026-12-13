// 功能：功能未能确认；可见对 phy_x2_check_8733b 的调用。
// 名称：halrf_x2k_check
// 地址：0xf0184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_x2k_check(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (((iVar1 == 0x100000) || (iVar1 == 0x1000000)) || (iVar1 == 0x40000)) {
    phy_x2_check_8733b();
  }
  return;
}
