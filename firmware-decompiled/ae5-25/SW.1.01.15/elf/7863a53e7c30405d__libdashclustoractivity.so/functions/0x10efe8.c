// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：fn_close_timer
// 地址：0x10efe8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::fn_close_timer() */

void __thiscall FnClickDialog::fn_close_timer(FnClickDialog *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x15d;
  local_1c = "../../../baseview/fnclickdialog.cpp";
  local_18 = "void FnClickDialog::fn_close_timer()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"================fn_close_timer==============");
  QDebug::~QDebug(aQStack_28);
  this[0x94] = (FnClickDialog)0x0;
  QWidget::hide();
  QTimer::stop();
  handlebarHide(this);
  updataVolumeHide();
  autoLightHide();
  return;
}
