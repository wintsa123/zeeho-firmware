// 功能：功能未能确认；可见对 QString::QString、QFile::QFile 的调用。
// 名称：peridic_task
// 地址：0x5db00
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::peridic_task() */

void __thiscall MCUCOMModule::peridic_task(MCUCOMModule *this)

{
  ushort uVar1;
  int iVar2;
  QDebug *pQVar3;
  char cVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  QString aQStack_64 [4];
  uint local_60;
  undefined4 local_5c;
  QFile aQStack_58 [8];
  char *local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  int local_2c;

  local_50 = (char *)0x0;
  local_4c = 0;
  local_48 = 0;
  QString::QString(aQStack_64,"/sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/lux");
  QFile::QFile(aQStack_58,aQStack_64);
  iVar2 = QFile::open(aQStack_58,1);
  if (iVar2 == 0) {
    local_44 = 1;
    local_40 = 0x6d0;
    local_3c = "mcucommodule.cpp";
    local_38 = "void MCUCOMModule::peridic_task()";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"open file failed path=");
    QDebug::operator<<(pQVar3,aQStack_64);
    QDebug::~QDebug((QDebug *)&local_60);
  }
  else {
    QIODevice::readAll();
    for (iVar2 = 0; cVar4 = *(char *)(local_44 + iVar2 + *(int *)(local_44 + 0xc)), cVar4 != '\n';
        iVar2 = iVar2 + 1) {
      if (*(int *)(local_44 + 4) <= iVar2) {
        cVar4 = '\0';
      }
      local_60 = CONCAT31(local_60._1_3_,cVar4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_50,(uchar *)&local_60
                );
    }
    iVar5 = 0;
    for (iVar2 = local_4c - (int)local_50; 0 < iVar2; iVar2 = iVar2 + -1) {
      fVar7 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorUnsignedToFloat
                               ((local_4c - (int)local_50) - iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (*local_50 == '-') {
        fVar8 = (float)VectorSignedToFloat((byte)local_50[iVar2] - 0x30,(byte)(in_fpscr >> 0x16) & 3
                                          );
        fVar6 = powf(10.0,fVar6);
        fVar7 = fVar7 - fVar8 * fVar6;
      }
      else {
        fVar8 = (float)VectorSignedToFloat((byte)local_50[iVar2 + -1] - 0x30,
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar6 = powf(10.0,fVar6);
        fVar7 = fVar7 + fVar8 * fVar6;
      }
      iVar5 = (int)fVar7;
    }
    if (DAT_00099848 != iVar5) {
      DAT_00099848 = iVar5;
      if (*(int *)(this + 0x101538) != 0) {
        CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x21407072,0);
      }
    }
    QFileDevice::close();
    QByteArray::~QByteArray((QByteArray *)&local_44);
  }
  DAT_0009996c = DAT_0009996c + 1;
  qmi8658_read_sensordata((MCUCOMModule *)&local_44);
  uVar1 = local_5c._2_2_;
  local_5c = (uint)local_5c._2_2_ << 0x10;
  local_60 = ((byte)this[0x148c] & 2) << 0x10;
  if (local_2c == 0) {
    iVar2 = (int)(short)local_40 - (int)*(short *)(this + 0x148e);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (0x46 < iVar2) {
      local_5c = CONCAT22(uVar1,*(short *)(this + 0x148e));
      local_60 = CONCAT12((char)((byte)this[0x148c] & 2),(short)local_40) | 0x10000;
      mcucom_tx_car_body_six_axis(this,local_60,local_5c);
    }
    if (((uint)(DAT_0009996c * -0x33333333) < 0x33333334) &&
       (DAT_00099844 = DAT_00099844 + 10, 0xff < DAT_00099844)) {
      DAT_00099844 = 10;
    }
  }
  readeggplayermsgqueue(this);
  checklocalaudioplayerpidstatus(this);
  QFile::~QFile(aQStack_58);
  QString::~QString(aQStack_64);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_50);
  return;
}
