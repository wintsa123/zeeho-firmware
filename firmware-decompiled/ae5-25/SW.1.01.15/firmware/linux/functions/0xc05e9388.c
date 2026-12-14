// 功能：触摸屏坐标上报：按 inverted-x/y 反转坐标、按 swapped-x-y 交换两轴，再以 EV_ABS 事件上报普通坐标（ABS_X/ABS_Y）或多点触控坐标（ABS_MT_POSITION_X/ABS_MT_POSITION_Y）。
// 名称：touchscreen_report_pos
// 地址：0xc05e9388
// 组件：Linux
// 反编译器：Ghidra 12.2

void touchscreen_report_pos(undefined4 param_1,int *param_2,int param_3,int param_4,char param_5)

{
  int iVar1;

  if ((char)param_2[2] != '\0') {
    param_3 = *param_2 - param_3;
  }
  if (*(char *)((int)param_2 + 9) != '\0') {
    param_4 = param_2[1] - param_4;
  }
  if (*(char *)((int)param_2 + 10) == '\0') {
    iVar1 = param_4;
    param_4 = param_3;
  }
  else {
    iVar1 = param_3;
  }
  if (param_5 == '\0') {
    input_event(param_1,3,0,param_4);
    input_event(param_1,3,1,iVar1);
    return;
  }
  input_event(param_1,3,0x35,param_4);
  input_event(param_1,3,0x36,iVar1);
  return;
}
