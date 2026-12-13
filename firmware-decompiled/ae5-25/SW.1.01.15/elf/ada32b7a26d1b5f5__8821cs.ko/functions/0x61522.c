// 功能：将调用转交给 phydm_radar_detect_enable。
// 名称：rtw_odm_radar_detect_enable
// 地址：0x61522
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_radar_detect_enable(int param_1)

{
  phydm_radar_detect_enable(*(int *)(param_1 + 0x4558) + 0x4178);
  return;
}
