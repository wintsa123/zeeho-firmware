// 功能：处理手机控制后视镜信号槽：打印调试日志并把布尔参数写入 OTAModule 偏移 0x3c 的状态字节。
// 名称：slot_ecPhoneControlMirrorSigal
// 地址：0x17a80
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slot_ecPhoneControlMirrorSigal(bool) */

void __thiscall OTAModule::slot_ecPhoneControlMirrorSigal(OTAModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x79;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slot_ecPhoneControlMirrorSigal(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_ecPhoneControlMirrorSigal===");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  this[0x3c] = (OTAModule)param_1;
  return;
}
