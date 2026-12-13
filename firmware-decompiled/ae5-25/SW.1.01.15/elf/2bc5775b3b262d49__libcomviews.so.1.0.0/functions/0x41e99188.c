// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、QMetaObject::tr 的调用。
// 名称：ShowCallRequestInfo
// 地址：0x41e99188
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::ShowCallRequestInfo() */

void __thiscall BaseControl::ShowCallRequestInfo(BaseControl *this)

{
  undefined4 uVar1;
  QString aQStack_24 [4];
  AutoPrint aAStack_20 [12];

  AutoPrint::AutoPrint(aAStack_20,"base/basecontrol.cpp","ShowCallRequestInfo");
  uVar1 = 0xffffffff;
  QMetaObject::tr((char *)aQStack_24,(char *)&staticMetaObject,0x41eaf023);
  reinitializesModuledialog(this,aQStack_24,2,10000,uVar1);
  QString::~QString(aQStack_24);
  QObject::connect(aQStack_24,*(undefined4 *)(this + 0xc),"2btnClicked(ComDialog::BtnId)",this,
                   "1ShowCallRequestInfo_btnClickedSlot(ComDialog::BtnId)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_24);
  AutoPrint::~AutoPrint(aAStack_20);
  return;
}
