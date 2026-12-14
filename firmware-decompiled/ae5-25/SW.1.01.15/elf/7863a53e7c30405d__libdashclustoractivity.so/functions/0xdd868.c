// 功能：StateStop::WriteErrorTime(long long)：把密码错误时间戳写入系统属性 persist.settings.pswd.errortime（十进制字符串）并打日志。
// 名称：WriteErrorTime
// 地址：0xdd868
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::WriteErrorTime(long long) */

void __thiscall StateStop::WriteErrorTime(StateStop *this,longlong param_1)

{
  QDebug *pQVar1;
  undefined4 in_r1;
  undefined4 extraout_r1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x3f9;
  local_28 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_24 = "static void StateStop::WriteErrorTime(qint64)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"StateStop");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set_property");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"persist.settings.pswd.errortime");
  QDebug::operator<<(pQVar1,CONCAT44(in_r1,this));
  QDebug::~QDebug(aQStack_34);
  QString::number(CONCAT44(extraout_r1,aQStack_34),(int)this);
  QString::toStdString_abi_cxx11_();
  property_set("persist.settings.pswd.errortime",local_30);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)aQStack_34);
  return;
}
