// 功能：记录解压开始事件并转交 slots_startUnZIP，这一层不执行文件解压。
// 名称：slots_startUnzip
// 地址：0x18944
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startUnzip() */

void __thiscall OTAModule::slots_startUnzip(OTAModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x13e;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_startUnzip()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"slots_startUnzip");
  QDebug::~QDebug(aQStack_28);
  slots_startUnZIP(this);
  return;
}
