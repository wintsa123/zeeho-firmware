// 功能：实现 hal_btcoex_BtMpRptNotify：处理相关业务逻辑；调用 _rtw_memcpy、del_timer、_rtw_up_sema，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_BtMpRptNotify
// 地址：0xabd60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_BtMpRptNotify(undefined4 param_1,uint param_2,char *param_3,undefined4 param_4)

{
  if (GLBtcBtMpRptWait == '\0') {
    return;
  }
  if (param_3 == (char *)0x0 || param_2 < 3) {
    return;
  }
  if (*param_3 == '\0') {
    GLBtcBtMpRptWiFiOK = '\x01';
  }
  else {
    if (*param_3 != '\x01') {
      return;
    }
    GLBtcBtMpRptBTOK = '\x01';
    GLBtcBtMpRptStatus = param_3[1] & 0xf;
    GLBtcBtMpRptSeq = (byte)param_3[2] >> 4;
    _rtw_memcpy(GLBtcBtMpRptRsp,param_3 + 3,param_2 - 3 & 0xff,param_3,param_4);
    GLBtcBtMpRptRspSize = (undefined1)(param_2 - 3);
    if (GLBtcBtMpRptWiFiOK != '\x01') {
      return;
    }
  }
  if (GLBtcBtMpRptBTOK == '\x01') {
    GLBtcBtMpRptWait = '\0';
    del_timer(GLBtcBtMpOperTimer);
    _rtw_up_sema(GLBtcBtMpRptSema);
  }
  return;
}
