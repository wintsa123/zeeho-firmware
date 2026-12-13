// 功能：RideDataInfo：写入 DataToFile。
// 名称：writeDataToFile
// 地址：0x12dce0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::writeDataToFile(char*, int) */

void __thiscall RideDataInfo::writeDataToFile(RideDataInfo *this,char *param_1,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  longlong lVar3;
  QDebug aQStack_48 [4];
  QFile aQStack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::QString((QString *)&local_3c,"/media/flash/userdata/rideData.txt");
  QFile::QFile(aQStack_44,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  iVar1 = QFile::open(aQStack_44,0xb);
  if (iVar1 == 0) {
    local_3c = 1;
    local_38 = 0x4d;
    local_34 = "../Menu/ZeehoSet/RideDataInfo.h";
    local_30 = "void RideDataInfo::writeDataToFile(char*, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"RideDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"writeDataToFile");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4d);
    QDebug::operator<<(pQVar2,"open failed!");
    QDebug::~QDebug(aQStack_48);
  }
  else {
    lVar3 = QIODevice::write((char *)aQStack_44,(longlong)param_2);
    if (param_2 >> 0x1f == (int)((ulonglong)lVar3 >> 0x20) && param_2 == (int)lVar3) {
      QFileDevice::flush();
      local_38 = 0x53;
      local_3c = 1;
      local_34 = "../Menu/ZeehoSet/RideDataInfo.h";
      local_30 = "void RideDataInfo::writeDataToFile(char*, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"writeDataToFile");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x53);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WHITE");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/rideData.txt");
      QDebug::operator<<(pQVar2,"write");
    }
    else {
      local_38 = 0x56;
      local_3c = 1;
      local_34 = "../Menu/ZeehoSet/RideDataInfo.h";
      local_30 = "void RideDataInfo::writeDataToFile(char*, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"writeDataToFile");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x56);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ERROR");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/rideData.txt");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"write");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
      QTextStream::operator<<(*(QTextStream **)pQVar2,lVar3);
      QDebug::maybeSpace(pQVar2);
    }
    QDebug::~QDebug(aQStack_48);
    QFileDevice::close();
  }
  QFile::~QFile(aQStack_44);
  return;
}
