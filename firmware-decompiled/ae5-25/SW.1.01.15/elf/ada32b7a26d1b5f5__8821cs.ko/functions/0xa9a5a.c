// 功能：功能未能确认；可见对 _rtw_up_sema 的调用。
// 名称：_btmpoper_timer_hdl
// 地址：0xa9a5a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _btmpoper_timer_hdl(void)

{
  if (GLBtcBtMpRptWait == '\x01') {
    GLBtcBtMpRptWait = '\0';
    _rtw_up_sema(GLBtcBtMpRptSema);
  }
  return;
}
