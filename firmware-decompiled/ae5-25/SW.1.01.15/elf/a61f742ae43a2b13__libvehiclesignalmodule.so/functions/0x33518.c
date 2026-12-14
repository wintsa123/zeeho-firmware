// 功能：阿里云 OSS 上传进度回调：打印 userData、本次增量、已传输字节、总字节，并以已传输/总字节调用 logctrl::sendProgress。
// 名称：FUN_00033518
// 地址：0x33518
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00033518(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,void *param_7)

{
  QDebug *pQVar1;
  logctrl *plVar2;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x12a;
  local_2c = "logctrl/logctrl.cpp";
  local_28 = "void progerssCallBack(size_t, int64_t, int64_t, void*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"progressCallback userData");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_7);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"increment");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transfered");
  QTextStream::operator<<(*(QTextStream **)pQVar1,CONCAT44(param_4,param_3));
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"total");
  QTextStream::operator<<(*(QTextStream **)pQVar1,CONCAT44(param_6,param_5));
  QDebug::maybeSpace(pQVar1);
  plVar2 = (logctrl *)QDebug::~QDebug(aQStack_38);
  plVar2 = (logctrl *)logctrl::getInstance(plVar2);
  logctrl::sendProgress(plVar2,param_3,param_5);
  return;
}
