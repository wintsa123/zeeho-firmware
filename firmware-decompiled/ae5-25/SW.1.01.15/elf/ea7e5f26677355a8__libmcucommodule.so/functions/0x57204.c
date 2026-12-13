// 功能：处理指示灯状态，关联位域提取与信号 MCUCOM_SIGNAL_LAMP_ABS_off、MCUCOM_SIGNAL_LAMP_ABS_fault、MCUCOM_SIGNAL_LAMP_camera 等。
// 名称：mcucom_rx_indicator_lamp_handle
// 地址：0x57204
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_indicator_lamp_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_indicator_lamp_handle(MCUCOMModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  MCUCOMModule *pMVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  puVar3 = (undefined4 *)*param_2;
  iVar6 = param_2[1];
  if (iVar6 - (int)puVar3 == 0x10) {
    pMVar2 = this + 0x54;
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      *(undefined4 *)pMVar2 = *puVar4;
      pMVar2 = pMVar2 + 4;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + 4);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'|',(_func_void_int *)(uint)(byte)this[0x54],
               (char *)MCUCOM_SIGNAL_LAMP_ABS_off);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'}',(_func_void_int *)(uint)(byte)this[0x55],
               (char *)MCUCOM_SIGNAL_LAMP_ABS_fault);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'~',(_func_void_int *)(uint)(byte)this[0x56],
               (char *)MCUCOM_SIGNAL_LAMP_camera);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'\x7f',(_func_void_int *)(uint)(byte)this[0x57],
               (char *)MCUCOM_SIGNAL_LAMP_TC);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x80,(_func_void_int *)(uint)((byte)this[0x58] >> 6),'p','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x80,(_func_void_int *)(((byte)this[0x58] & 0x3f) >> 4),0xe0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x80,(_func_void_int *)(((byte)this[0x58] & 0xf) >> 2),'\x10','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x80,(_func_void_int *)((byte)this[0x58] & 3),'@','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x81,(_func_void_int *)(uint)((byte)this[0x59] >> 6),0xa0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x81,(_func_void_int *)(((byte)this[0x59] & 0x3f) >> 4),0xd0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x81,(_func_void_int *)(((byte)this[0x59] & 0xf) >> 2),'\0','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x82,(_func_void_int *)(uint)((byte)this[0x5a] >> 6),'0','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x82,(_func_void_int *)((byte)this[0x5a] & 3),'`','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x83,(_func_void_int *)(uint)((byte)this[0x5b] >> 6),0x90,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x83,(_func_void_int *)(((byte)this[0x5b] & 0x3f) >> 4),0xc0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x83,(_func_void_int *)(((byte)this[0x5b] & 0xf) >> 2),0xf0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x83,(_func_void_int *)((byte)this[0x5b] & 3),' ','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x84,(_func_void_int *)(uint)((byte)this[0x5c] >> 6),'P','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x84,(_func_void_int *)(((byte)this[0x5c] & 0x3f) >> 4),0x80,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x84,(_func_void_int *)(((byte)this[0x5c] & 0xf) >> 2),0xb0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x84,(_func_void_int *)((byte)this[0x5c] & 3),0xe0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x85,(_func_void_int *)(uint)((byte)this[0x5d] >> 6),'\x10','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x85,(_func_void_int *)(((byte)this[0x5d] & 0x3f) >> 4),'@','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x85,(_func_void_int *)(((byte)this[0x5d] & 0xf) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x85,(_func_void_int *)((byte)this[0x5d] & 3),0xa0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x86,(_func_void_int *)(uint)((byte)this[0x5e] >> 6),0xd0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x86,(_func_void_int *)(((byte)this[0x5e] & 0x3f) >> 4),'\0','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x86,(_func_void_int *)(((byte)this[0x5e] & 0xf) >> 2),'0','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x86,(_func_void_int *)((byte)this[0x5e] & 3),'`','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x87,(_func_void_int *)(uint)((byte)this[0x5f] >> 6),0x90,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x87,(_func_void_int *)(((byte)this[0x5f] & 0x3f) >> 4),0xc0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x87,(_func_void_int *)(((byte)this[0x5f] & 0xf) >> 2),0xf0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x87,(_func_void_int *)((byte)this[0x5f] & 3),' ','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x88,(_func_void_int *)(uint)((byte)this[0x60] >> 6),'P','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x88,(_func_void_int *)(((byte)this[0x60] & 0x3f) >> 4),0x80,'\0',
               (char *)0x4);
    iVar6 = checkUint8AndEmitSignalIntWithBit
                      ((uchar *)this,0x88,(_func_void_int *)(((byte)this[0x60] & 0xf) >> 2),0xb0,
                       '\0',(char *)0x2);
    if ((iVar6 != 0) && ((DAT_00099b88 & 0xc) == 0)) {
      this[0x24b] = (MCUCOMModule)((char)this[0x24b] + '\x01');
      saveResumeFestivalEggsInfo(this);
      if (99 < (byte)this[0x24b]) {
        local_3c = (code *)0x1;
        uStack_38 = 0xa97;
        local_34 = "mcucommodule.cpp";
        local_30 = "void MCUCOMModule::mcucom_rx_indicator_lamp_handle(std::vector<unsigned char>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.reverse_100_times");
        QDebug::operator<<(pQVar1,(uint)(byte)this[0x24b]);
        QDebug::~QDebug((QDebug *)&local_44);
        MCUCOM_SIGNAL_RIDE_EGGS(this,0x13);
        this[0x24b] = (MCUCOMModule)0x0;
      }
    }
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x88,(_func_void_int *)((byte)this[0x60] & 3),0xe0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x89,(_func_void_int *)(uint)((byte)this[0x61] >> 6),'\x10','\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x89,(_func_void_int *)(((byte)this[0x61] & 0x3f) >> 4),'@','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x89,(_func_void_int *)(((byte)this[0x61] & 0xf) >> 2),'p','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x89,(_func_void_int *)((byte)this[0x61] & 3),0xa0,'\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8a,(_func_void_int *)(uint)((byte)this[0x62] >> 6),0xd0,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8a,(_func_void_int *)(((byte)this[0x62] & 0x3f) >> 4),'\0','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8a,(_func_void_int *)(((byte)this[0x62] & 0xf) >> 2),'0','\0',
               (char *)0x2);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8a,(_func_void_int *)((byte)this[0x62] & 3),'`','\0',(char *)0x0);
    local_44 = MCUCOM_SIGNAL_LAMP_GENERAL_FAULT;
    uStack_40 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8b,(_func_void_int *)(uint)((byte)this[99] >> 6),0x90,'\0',
               (char *)0x6);
    local_3c = MCUCOM_SIGNAL_LAMP_FAST_TRUN_GEAR;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x8b,(_func_void_int *)(((byte)this[99] & 0x3f) >> 4),0xc0,'\0',
               (char *)0x4);
  }
  else {
    local_3c = (code *)0x1;
    uStack_38 = 0xa61;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_indicator_lamp_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_indicator_lamp_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_IndLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar6 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0x10);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  return;
}
