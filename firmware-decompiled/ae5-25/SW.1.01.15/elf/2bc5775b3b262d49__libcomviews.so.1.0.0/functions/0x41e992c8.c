// 功能：BaseControl：显示 ModuleDialog。
// 名称：showModuleDialog
// 地址：0x41e992c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showModuleDialog(QString, int) */

void BaseControl::showModuleDialog(int param_1,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x14c;
  local_24 = "base/basecontrol.cpp";
  local_20 = "void BaseControl::showModuleDialog(QString, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"showModuleDialog");
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  reinitializesModuledialog(param_1,(QString *)&local_2c,0,4000);
  QString::~QString((QString *)&local_2c);
  QObject::connect((QString *)&local_2c,*(undefined4 *)(param_1 + 0xc),"2dialogClicked(bool)",
                   param_1,"1dialogClicked(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  return;
}
