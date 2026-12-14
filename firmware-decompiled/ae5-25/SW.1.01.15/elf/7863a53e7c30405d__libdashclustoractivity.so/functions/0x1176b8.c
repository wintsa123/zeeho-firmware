// 功能：PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT：把 QString 转 std::string 后写入 Android 风格系统属性 persist.sys.autolight，并输出调试日志。
// 名称：SetSYSPRO_NAME_AUTOLIGHT
// 地址：0x1176b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT(QString) */

void PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT(QString *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x6b;
  local_20 = "../Menu/DataExchagne/PropertyDelegate.h";
  local_1c = "static void PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT(QString)";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_2c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set_property");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"persist.sys.autolight");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_2c);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.autolight",local_28);
  std::__cxx11::string::_M_dispose();
  return;
}
