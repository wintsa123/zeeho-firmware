// 功能：功能未能确认；可见对 _rtw_rfctl_overlap_radar_detect_ch 的调用。
// 名称：rtw_rfctl_overlap_radar_detect_ch
// 地址：0x2c99c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_overlap_radar_detect_ch
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_rfctl_overlap_radar_detect_ch
            (param_1,*(undefined1 *)(param_1 + -0x57c),*(undefined1 *)(param_1 + -0x57b),
             *(undefined1 *)(param_1 + -0x57a),param_4);
  return;
}
