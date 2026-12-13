// 功能：构造 SetupBtView 对象。
// 名称：SetupBtView
// 地址：0x7fbc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::SetupBtView(ListType, QRect, QWidget*) */

SetupBtView * __thiscall
SetupBtView::SetupBtView
          (SetupBtView *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = QString::fromAscii_helper("setup bt",8);
  BaseView::BaseView((BaseView *)this,(QString *)&local_34,param_7);
  QString::~QString((QString *)&local_34);
  *(undefined4 *)(this + 0x38) = param_2;
  *(undefined ***)(this + 8) = &PTR__SetupBtView_00188e3c;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (SetupBtView)0x1;
  local_34 = 1;
  local_30 = 0x11;
  *(undefined ***)this = &PTR_metaObject_00188d6c;
  local_2c = "src/extendedview/setupbt.cpp";
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  local_28 = "SetupBtView::SetupBtView(ListType, QRect, QWidget*)";
  local_24 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_38,"SetupBtView");
  QDebug::~QDebug(aQStack_38);
  *(undefined4 *)(this + 0x20) = param_3;
  *(undefined4 *)(this + 0x24) = param_4;
  *(undefined4 *)(this + 0x28) = param_5;
  *(undefined4 *)(this + 0x2c) = param_6;
  local_34 = 1;
  local_30 = 0x13;
  local_2c = "src/extendedview/setupbt.cpp";
  local_28 = "SetupBtView::SetupBtView(ListType, QRect, QWidget*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,*(int *)(this + 0x20));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x24));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1);
  QDebug::operator<<(pQVar1,(*(int *)(this + 0x2c) - *(int *)(this + 0x24)) + 1);
  QDebug::~QDebug(aQStack_38);
  sigConnectSlot();
  initSetupBtView(this,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),
                  *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c));
  return this;
}
