// 功能：循环尝试取消 alarmtimer，直到目标 hrtimer 已不再转发或取消成功，避免与到期回调竞争。
// 名称：alarm_cancel
// 地址：0xc044df40
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_cancel(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = alarm_try_to_cancel(param_1);
  } while (iVar1 < 0);
  return;
}
