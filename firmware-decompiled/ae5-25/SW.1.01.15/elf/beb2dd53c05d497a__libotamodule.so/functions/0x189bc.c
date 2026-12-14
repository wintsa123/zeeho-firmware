// 功能：记录解压完成事件，转交 slots_finishedUnZIP，由 0x17184 处理停表与完成通知。
// 名称：slots_finishedUnzip
// 地址：0x189bc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_finishedUnzip(int) */

void __thiscall OTAModule::slots_finishedUnzip(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x144;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_finishedUnzip(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_finishedUnzip");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  slots_finishedUnZIP(this);
  return;
}
