// 功能：功能未能确认；可见对 odm_get_version_mp_8821c_phy_reg 的调用。
// 名称：odm_get_hw_img_version
// 地址：0xd25d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_get_hw_img_version(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    odm_get_version_mp_8821c_phy_reg(param_1);
  }
  return;
}
