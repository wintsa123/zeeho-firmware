// 功能：实现 ieee80211_operating_class_to_band：处理相关业务逻辑；操作全局量 LAB_00011d24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ieee80211_operating_class_to_band
// 地址：0x11cf8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_operating_class_to_band(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x83) {
    if (0x72 < param_1) {
LAB_00011d24:
      *param_2 = 1;
      return 1;
    }
    if (param_1 < 0x55) {
      if (0x50 < param_1) {
        *param_2 = 0;
        return 1;
      }
    }
    else if (param_1 == 0x70) goto LAB_00011d24;
  }
  else if (param_1 == 0xb4) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}
