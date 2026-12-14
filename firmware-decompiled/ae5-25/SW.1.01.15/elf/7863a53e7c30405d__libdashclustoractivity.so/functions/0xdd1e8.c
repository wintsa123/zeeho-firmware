// 功能：PasswordUL::WriteErrorTimes(int)：将密码错误次数以十进制字符串写入系统属性 persist.settings.pswd.errortimes 并打印调试日志。
// 名称：WriteErrorTimes
// 地址：0xdd1e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::WriteErrorTimes(int) */

void __thiscall PasswordUL::WriteErrorTimes(PasswordUL *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x16e;
  local_20 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_1c = "void PasswordUL::WriteErrorTimes(int)";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"PasswordUL");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set_property");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"persist.settings.pswd.errortimes");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_2c);
  QString::number((int)aQStack_2c,param_1);
  QString::toStdString_abi_cxx11_();
  property_set("persist.settings.pswd.errortimes",local_28);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)aQStack_2c);
  return;
}
