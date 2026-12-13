// 功能：将调用转交给 phydm_radar_detect_disable。
// 名称：rtw_odm_radar_detect_disable
// 地址：0x60e72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_radar_detect_disable(int param_1)

{
  phydm_radar_detect_disable(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
