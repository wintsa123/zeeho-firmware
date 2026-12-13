// 功能：功能未能确认；可见对 mod_timer、rtw_free_cmd_obj 的调用。
// 名称：rtw_survey_cmd_callback
// 地址：0x10758
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_survey_cmd_callback(int param_1,int param_2)

{
  if (*(char *)(param_2 + 6) == '\x03') {
    mod_timer(param_1 + 0x518,jiffies);
  }
  else if (*(char *)(param_2 + 6) != '\0') {
    mod_timer(param_1 + 0x518,jiffies);
  }
  rtw_free_cmd_obj(param_2);
  return;
}
