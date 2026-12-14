// 功能：按目标状态切换时钟事件设备，依据状态选择 set_mode、set_periodic 或 set_next_event 回调，校验合法性和回调结果后缓存新状态，异常时发出告警。
// 名称：clockevents_switch_state
// 地址：0xc044e65c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_switch_state(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;

  if (param_2 == *(int *)(param_1 + 0x30)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (-1 < iVar1 << 0x1b) {
    switch(param_2) {
    case 0:
    case 1:
      pcVar2 = *(code **)(param_1 + 0x48);
      if (pcVar2 == (code *)0x0) goto LAB_c044e690;
      break;
    case 2:
      if (-1 < iVar1 << 0x1f) {
        return;
      }
      pcVar2 = *(code **)(param_1 + 0x3c);
      if (pcVar2 == (code *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 2;
        return;
      }
      break;
    case 3:
      if (-1 < iVar1 << 0x1e) {
        return;
      }
      if ((*(code **)(param_1 + 0x40) != (code *)0x0) &&
         (iVar1 = (**(code **)(param_1 + 0x40))(), iVar1 != 0)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x30) = 3;
      goto LAB_c044e696;
    case 4:
      if (*(int *)(param_1 + 0x30) != 3) {
        if (DAT_c0834736 == '\0') {
          DAT_c0834736 = 1;
          warn_slowpath_fmt("kernel/time/clockevents.c",0x83,"Current state: %d\n");
          return;
        }
        return;
      }
      pcVar2 = *(code **)(param_1 + 0x44);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      break;
    default:
      goto switchD_c044e674_default;
    }
    iVar1 = (*pcVar2)(param_1);
    if (iVar1 != 0) {
      return;
    }
  }
LAB_c044e690:
  *(int *)(param_1 + 0x30) = param_2;
  if (param_2 == 3) {
LAB_c044e696:
    if (*(int *)(param_1 + 0x28) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      warn_slowpath_null("kernel/time/clockevents.c",0xa9);
      return;
    }
  }
switchD_c044e674_default:
  return;
}
