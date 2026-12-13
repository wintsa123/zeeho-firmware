// 功能：logctrl：停止 Upload。
// 名称：stopUpload
// 地址：0x33800
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::stopUpload() */

void __thiscall logctrl::stopUpload(logctrl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1a5;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "void logctrl::stopUpload()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"stopUpload,isOverseas=");
  QDebug::operator<<(pQVar1,(bool)this[8]);
  QDebug::~QDebug(aQStack_28);
  if (this[8] == (logctrl)0x0) {
    AlibabaCloud::OSS::OssClient::DisableRequest();
  }
  else {
    Aws::Transfer::TransferManager::CancelAll((TransferManager *)manager);
  }
  return;
}
