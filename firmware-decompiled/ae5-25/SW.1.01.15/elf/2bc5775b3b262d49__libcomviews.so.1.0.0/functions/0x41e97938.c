// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：keyASRProcess
// 地址：0x41e97938
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::keyASRProcess(int, bool) */

void __thiscall BaseControl::keyASRProcess(BaseControl *this,int param_1,bool param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xf7;
  local_24 = "base/basecontrol.cpp";
  local_20 = "void BaseControl::keyASRProcess(int, bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyASRProcess");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  baseKeyEvent(this,param_1,param_2);
  return;
}
