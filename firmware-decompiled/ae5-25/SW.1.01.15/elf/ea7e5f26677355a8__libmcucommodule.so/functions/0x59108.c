// 功能：功能未能确认；可见对 checkUint8AndEmitSignalIntWithBit、QMessageLogger::debug 的调用。
// 名称：mcucom_rx_power_on_passwd_handle
// 地址：0x59108
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_power_on_passwd_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_power_on_passwd_handle(MCUCOMModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  puVar3 = (undefined4 *)*param_2;
  iVar2 = param_2[1];
  if (iVar2 - (int)puVar3 == 6) {
    *(undefined4 *)(this + 0xa4) = *puVar3;
    *(undefined2 *)(this + 0xa8) = *(undefined2 *)(puVar3 + 1);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x90,(_func_void_int *)(((byte)this[0xa8] & 0x7f) >> 6),0xe4,'\0',
               (char *)0x6);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x90,(_func_void_int *)(((byte)this[0xa8] & 0x3f) >> 5),'d','\0',
               (char *)0x5);
    local_3c = MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD_SUCCESS;
    uStack_38 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x90,(_func_void_int *)(((byte)this[0xa8] & 0x1f) >> 4),0x94,'\0',
               (char *)0x4);
    local_34 = MCUCOM_SIGNAL_POWER_ON_PASSWD_TRYNUMBER_ERROR_LOCK_NOTIFY;
    uStack_30 = 0;
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0x90,(_func_void_int *)(((byte)this[0xa8] & 0xf) >> 3),0xc4,'\0',
               (char *)0x3);
  }
  else {
    local_34 = (code *)0x1;
    uStack_30 = 0x18e5;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_rx_power_on_passwd_handle(std::vector<unsigned char>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_power_on_passwd_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Power_On_Passwd");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,6);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  return;
}
