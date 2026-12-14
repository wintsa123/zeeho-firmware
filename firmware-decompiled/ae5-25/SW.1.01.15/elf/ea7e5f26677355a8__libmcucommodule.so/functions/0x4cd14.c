// 功能：根据首字节更新 +0x1438 的 CFRide 标志，值为 1 时置位并通知，其余输入只清零。
// 名称：mcucom_rx_CFRide
// 地址：0x4cd14
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_CFRide(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_CFRide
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
  uStack_28 = 0xfbf;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_rx_CFRide(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfbf);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx-CFRide:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::~QDebug(aQStack_30);
  pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  if (*pcVar3 == '\x01') {
    this[0x1438] = (MCUCOMModule)0x1;
    mcucom_signal_CFRide(this);
  }
  else {
    this[0x1438] = (MCUCOMModule)0x0;
  }
  return;
}
