// 功能：构造 SetupGPLVer 对象。
// 名称：SetupGPLVer
// 地址：0x89540
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVer::SetupGPLVer(QRect, QWidget*) */

SetupGPLVer * __thiscall SetupGPLVer::SetupGPLVer(SetupGPLVer *this)

{
  Ui_SetupVersionForm *this_00;
  QDebug *pQVar1;
  undefined4 in_stack_00000004;
  undefined *puVar2;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::QString((QString *)&local_3c,"setup GPL version");
  BaseView::BaseView((BaseView *)this,(QString *)&local_3c,in_stack_00000004);
  QString::~QString((QString *)&local_3c);
  *(undefined ***)this = &PTR_metaObject_001898c0;
  *(undefined ***)(this + 8) = &PTR__SetupGPLVer_00189990;
  this_00 = operator_new(0x1c);
  *(Ui_SetupVersionForm **)(this + 0x20) = this_00;
  Ui_SetupVersionForm::setupUi(this_00,(QWidget *)this);
  puVar2 = &lut8_raw_01_bg_256;
  SpBackgroundImage::setLut8Pixmap(*(uint **)(*(int *)(this + 0x20) + 4),&lut8_info_01_bg_256);
  QObject::connect((QString *)&local_3c,*(undefined4 *)(*(int *)(this + 0x20) + 0x10),
                   "2clicked(QString)",this,"1clickedReturn()",0,puVar2);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  QWidget::setGeometry(this);
  local_3c = 1;
  uStack_38 = 0x3a;
  local_34 = "src/extendedview/setupsysteminfo.cpp";
  local_30 = "SetupGPLVer::SetupGPLVer(QRect, QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupsysteminfo.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SetupGPLVer");
  QDebug::operator<<(pQVar1,0x3a);
  QDebug::~QDebug(aQStack_40);
  return this;
}
