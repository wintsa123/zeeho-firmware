// 功能：把产测向量首字节交给 BTVersion960 专用信号，与 0x4b3a8 共用取值方式但目标信号不同。
// 名称：mcucom_ATE_Requ_btVersion960
// 地址：0x4b440
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Requ_btVersion960(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_Requ_btVersion960
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xe23;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ATE_Requ_btVersion960(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ATE requ btVersion960");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::~QDebug(aQStack_30);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  mcucom_signal_Requ_BTVersion960(this,(uint)*pbVar2);
  return;
}
