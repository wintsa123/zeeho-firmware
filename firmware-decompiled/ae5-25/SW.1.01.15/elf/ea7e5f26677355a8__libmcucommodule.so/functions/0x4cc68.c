// 功能：功能未能确认；可见对 QMessageLogger::debug、at 的调用。
// 名称：mcucom_Requ_QRCode
// 地址：0x4cc68
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_Requ_QRCode(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_Requ_QRCode
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  char *pcVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xfb6;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_Requ_QRCode(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfb6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx-Requ_QRCode:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug(aQStack_30);
  pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  if (*pcVar3 == '\x01') {
    mcucom_signal_Requ_QRCode(this);
  }
  return;
}
