// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、QtPrivate::RefCount::ref 的调用。
// 名称：showavailabledialogSlot
// 地址：0x41e99640
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showavailabledialogSlot(QString) */

void __thiscall BaseControl::showavailabledialogSlot(BaseControl *this,undefined4 *param_2)

{
  RefCount *local_1c;
  AutoPrint aAStack_18 [8];

  AutoPrint::AutoPrint(aAStack_18,"base/basecontrol.cpp","showavailabledialogSlot");
  local_1c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_1c);
  reinitializesNonInvasivedialog(this,(QString *)&local_1c,0,10000);
  QString::~QString((QString *)&local_1c);
  QObject::connect((QString *)&local_1c,*(undefined4 *)(this + 0x10),"2dialogClicked(bool)",this,
                   "1showavailable_dialogClickedSlot(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
