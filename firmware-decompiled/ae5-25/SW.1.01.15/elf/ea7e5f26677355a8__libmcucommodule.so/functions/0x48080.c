// 功能：处理故障列表，关联位域提取与信号 MCUCOM_SIGNAL_FRONT_TIRE_PRESSURE_SENSOR_FAILURE、MCUCOM_SIGNAL_REAR_TIRE_PRESSURE_SENSOR_FAILURE。
// 名称：mcucom_rx_fault_list_handle
// 地址：0x48080
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_fault_list_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::mcucom_rx_fault_list_handle(MCUCOMModule *this,int *param_2)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  puVar2 = (undefined4 *)*param_2;
  iVar3 = param_2[1];
  if (iVar3 - (int)puVar2 == 0xc) {
    *(undefined4 *)(this + 0x7c) = *puVar2;
    *(undefined4 *)(this + 0x80) = puVar2[1];
    *(undefined4 *)(this + 0x84) = puVar2[2];
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(uint)((byte)this[0x7c] >> 7),0x80,'\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 0x7f) >> 6),0xb0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 0x3f) >> 5),0xe0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 0x1f) >> 4),'\x10','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 0xf) >> 3),'@','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 7) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)(((byte)this[0x7c] & 3) >> 1),0xa0,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf0,(_func_void_int *)((byte)this[0x7c] & 1),0xd0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(uint)((byte)this[0x7d] >> 7),'\0','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 0x7f) >> 6),'0','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 0x3f) >> 5),'`','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 0x1f) >> 4),0x90,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 0xf) >> 3),0xc0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 7) >> 2),0xf0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)(((byte)this[0x7d] & 3) >> 1),' ','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf1,(_func_void_int *)((byte)this[0x7d] & 1),'P','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(uint)((byte)this[0x7e] >> 7),0x80,'\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 0x7f) >> 6),0xb0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 0x3f) >> 5),0xe0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 0x1f) >> 4),'\x10','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 0xf) >> 3),'@','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 7) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)(((byte)this[0x7e] & 3) >> 1),0xa0,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf2,(_func_void_int *)((byte)this[0x7e] & 1),0xd0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(uint)((byte)this[0x7f] >> 7),'\0','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 0x7f) >> 6),'0','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 0x3f) >> 5),'`','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 0x1f) >> 4),0x90,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 0xf) >> 3),0xc0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 7) >> 2),0xf0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)(((byte)this[0x7f] & 3) >> 1),' ','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf3,(_func_void_int *)((byte)this[0x7f] & 1),'P','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(uint)((byte)this[0x80] >> 7),0x80,'\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 0x7f) >> 6),0xb0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 0x3f) >> 5),0xe0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 0x1f) >> 4),'\x10','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 0xf) >> 3),'@','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 7) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)(((byte)this[0x80] & 3) >> 1),0xa0,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf4,(_func_void_int *)((byte)this[0x80] & 1),0xd0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(uint)((byte)this[0x81] >> 7),'\0','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 0x7f) >> 6),'0','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 0x3f) >> 5),'`','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 0x1f) >> 4),0x90,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 0xf) >> 3),0xc0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 7) >> 2),0xf0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)(((byte)this[0x81] & 3) >> 1),' ','\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf5,(_func_void_int *)((byte)this[0x81] & 1),'P','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(uint)((byte)this[0x82] >> 7),0x80,'\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 0x7f) >> 6),0xb0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 0x3f) >> 5),0xe0,'\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 0x1f) >> 4),'\x10','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 0xf) >> 3),'@','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 7) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)(((byte)this[0x82] & 3) >> 1),0xa0,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf6,(_func_void_int *)((byte)this[0x82] & 1),0xd0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(uint)((byte)this[0x83] >> 7),'\0','\0',
               (char *)0x7);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(((byte)this[0x83] & 0x7f) >> 6),'0','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(((byte)this[0x83] & 0x3f) >> 5),'`','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(((byte)this[0x83] & 0xf) >> 3),0x90,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(((byte)this[0x83] & 7) >> 2),0xc0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf7,(_func_void_int *)(((byte)this[0x83] & 3) >> 1),0xf0,'\0',
               (char *)0x1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 0x7f) >> 6),' ','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 0x3f) >> 5),'P','\0',
               (char *)0x5);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 0x1f) >> 4),0x80,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 0xf) >> 3),0xb0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 7) >> 2),0xe0,'\0',
               (char *)0x2);
    local_44 = MCUCOM_SIGNAL_FRONT_TIRE_PRESSURE_SENSOR_FAILURE;
    uStack_40 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)(((byte)this[0x84] & 3) >> 1),'\x10','\0',
               (char *)0x1);
    local_3c = MCUCOM_SIGNAL_REAR_TIRE_PRESSURE_SENSOR_FAILURE;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xf8,(_func_void_int *)((byte)this[0x84] & 1),'@','\0',(char *)0x0);
  }
  else {
    local_3c = (code *)0x1;
    uStack_38 = 0xb01;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_fault_list_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_fault_list_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Fault_List");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0xc);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  return;
}
