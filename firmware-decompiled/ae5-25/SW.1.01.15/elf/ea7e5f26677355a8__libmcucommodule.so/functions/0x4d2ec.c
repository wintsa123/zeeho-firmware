// 功能：处理运动相机，关联信号 mcucom_signal_camera_status、mcucom_signal_camera。
// 名称：mcucom_rx_sportCamera
// 地址：0x4d2ec
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_sportCamera(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall
MCUCOMModule::mcucom_rx_sportCamera
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  char cVar1;
  char *pcVar2;
  QDebug *pQVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 local_3c;
  undefined2 uStack_3a;
  QDebug aQStack_38 [4];
  QByteArray aQStack_34 [4];
  QByteArray aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar4 = 0;
  _local_3c = 0;
  pcVar5 = (char *)&local_3c;
  do {
    pcVar2 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
    uVar4 = uVar4 + 1;
    *pcVar5 = *pcVar2;
    pcVar5 = pcVar5 + 1;
  } while (uVar4 != 4);
  local_2c = 1;
  uStack_28 = 0x1017;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_rx_sportCamera(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1017);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rx-size/camera:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(param_2 + 4) - *(int *)param_2);
  QByteArray::QByteArray(aQStack_34,(char *)&local_3c,4);
  QByteArray::toHex();
  QDebug::operator<<(pQVar3,aQStack_30);
  QByteArray::~QByteArray(aQStack_30);
  QByteArray::~QByteArray(aQStack_34);
  QDebug::~QDebug(aQStack_38);
  if (local_3c._1_1_ == -1) {
    local_3c = (ushort)(byte)local_3c;
  }
  cVar1 = local_3c._1_1_;
  *(ushort *)(this + 0x174) = local_3c << 8 | local_3c >> 8;
  mcucom_signal_camera_status(this,(uint)(cVar1 == '\x02'));
  mcucom_signal_camera((uchar)this,local_3c._1_1_);
  return;
}
