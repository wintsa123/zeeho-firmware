// 功能：处理车辆控制状态，关联位域提取与信号 MCUCOM_SIGNAL_THROTTLE_RESPONSE_MODE、MCUCOM_SIGNAL_HANDLE_HEATING_MODE。
// 名称：mcucom_rx_car_control_state_handle
// 地址：0x53ccc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_car_control_state_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall MCUCOMModule::mcucom_rx_car_control_state_handle(MCUCOMModule *this,int *param_2)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  puVar2 = (undefined4 *)*param_2;
  iVar3 = param_2[1];
  if (iVar3 - (int)puVar2 == 8) {
    *(undefined4 *)(this + 0x94) = *puVar2;
    *(undefined4 *)(this + 0x98) = puVar2[1];
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xb8,(_func_void_int *)(uint)((byte)this[0x94] >> 4),' ','\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xb8,(_func_void_int *)((byte)this[0x94] & 0xf),'P','\0',(char *)0x0);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xb9,(_func_void_int *)(uint)((byte)this[0x95] >> 6),0x80,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xb9,(_func_void_int *)(((byte)this[0x95] & 0x3f) >> 3),0xb0,'\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xb9,(_func_void_int *)((byte)this[0x95] & 7),0xe0,'\0',(char *)0x0);
    local_3c = MCUCOM_SIGNAL_THROTTLE_RESPONSE_MODE;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xba,(_func_void_int *)(uint)((byte)this[0x96] >> 5),'\x10','\0',
               (char *)0x5);
    local_34 = MCUCOM_SIGNAL_HANDLE_HEATING_MODE;
    uStack_30 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xba,(_func_void_int *)(((byte)this[0x96] & 0x1f) >> 2),'@','\0',
               (char *)0x2);
  }
  else {
    local_34 = (code *)0x1;
    uStack_30 = 0x1624;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_rx_car_control_state_handle(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_car_control_state_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Car_Control_State");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,8);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  return;
}
