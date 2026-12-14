// 功能：来电请求提示框按钮槽：按按钮 ID 分发 OK/取消处理，未知 ID 输出错误日志，最后清理对话框。
// 名称：ShowCallRequestInfo_btnClickedSlot
// 地址：0x41e98cf8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::ShowCallRequestInfo_btnClickedSlot(ComDialog::BtnId) */

void __thiscall BaseControl::ShowCallRequestInfo_btnClickedSlot(BaseControl *this,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x23a;
  local_24 = "base/basecontrol.cpp";
  local_20 = "void BaseControl::ShowCallRequestInfo_btnClickedSlot(ComDialog::BtnId)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ShowCallRequestInfo_btnClickedSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (param_2 == 0) {
    ShowCallRequestInfo_OKClicked(this);
  }
  else {
    if (param_2 != 1) {
      local_2c = 1;
      uStack_28 = 0x241;
      local_24 = "base/basecontrol.cpp";
      local_20 = "void BaseControl::ShowCallRequestInfo_btnClickedSlot(ComDialog::BtnId)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x241);
      QDebug::operator<<(pQVar1,"id is unknowed.So ignored");
      QDebug::~QDebug(aQStack_30);
      return;
    }
    ShowCallRequestInfo_NOClicked(this);
  }
  dialogTimeSlot(this);
  return;
}
