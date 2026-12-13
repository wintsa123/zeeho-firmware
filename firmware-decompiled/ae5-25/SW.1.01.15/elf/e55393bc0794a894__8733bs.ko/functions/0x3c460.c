// 功能：功能未能确认；可见对 report_survey_event 的调用。
// 名称：_rtw_mi_report_survey_event
// 地址：0x3c460
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_report_survey_event(void)

{
  report_survey_event();
  return 1;
}
