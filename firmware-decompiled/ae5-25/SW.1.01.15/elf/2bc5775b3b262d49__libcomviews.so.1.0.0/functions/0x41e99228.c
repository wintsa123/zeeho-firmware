// 功能：显示蓝牙配对数量超限提示：取翻译文案重建对话框并连接对应按钮槽。
// 名称：showbtpairedmaxdialogSlot
// 地址：0x41e99228
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showbtpairedmaxdialogSlot() */

void __thiscall BaseControl::showbtpairedmaxdialogSlot(BaseControl *this)

{
  undefined4 uVar1;
  QString aQStack_24 [4];
  AutoPrint aAStack_20 [12];

  AutoPrint::AutoPrint(aAStack_20,"base/basecontrol.cpp","showbtpairedmaxdialogSlot");
  uVar1 = 0xffffffff;
  QMetaObject::tr((char *)aQStack_24,(char *)&staticMetaObject,0x41eaf094);
  reinitializesModuledialog(this,aQStack_24,2,10000,uVar1);
  QString::~QString(aQStack_24);
  QObject::connect(aQStack_24,*(undefined4 *)(this + 0xc),"2btnClicked(ComDialog::BtnId)",this,
                   "1showbtpairedmax_btnClickedSlot(ComDialog::BtnId)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_24);
  AutoPrint::~AutoPrint(aAStack_20);
  return;
}
