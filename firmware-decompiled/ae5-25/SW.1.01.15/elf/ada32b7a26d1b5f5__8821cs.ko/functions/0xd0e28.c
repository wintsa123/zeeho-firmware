// 功能：功能未能确认；可见对 phydm_cck_rssi_8821c 的调用。
// 名称：phydm_get_cck_rssi
// 地址：0xd0e28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_cck_rssi(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    phydm_cck_rssi_8821c(param_1);
  }
  return;
}
