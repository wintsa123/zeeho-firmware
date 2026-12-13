// 功能：功能未能确认。
// 名称：rtw_chplan_ioctl_input_mapping
// 地址：0x48c52
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_chplan_ioctl_input_mapping(short *param_1,short *param_2)

{
  if (param_1 != (short *)0x0) {
    if (*param_1 == -1) {
      *param_1 = 0xff;
    }
    else if (*param_1 == -2) {
      *param_1 = 0x1a;
    }
  }
  if (param_2 != (short *)0x0) {
    if (*param_2 == -1) {
      *param_2 = 0xff;
      return;
    }
    if (*param_2 == -2) {
      *param_2 = 0;
    }
  }
  return;
}
