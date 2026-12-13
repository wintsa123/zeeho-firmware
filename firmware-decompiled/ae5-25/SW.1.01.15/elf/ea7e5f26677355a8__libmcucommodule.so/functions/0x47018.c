// 功能：功能未能确认；可见对 __aeabi_uidiv、MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM 的调用。
// 名称：api_getdata_instant_fule_consume
// 地址：0x47018
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::api_getdata_instant_fule_consume(unsigned int) */

void __thiscall MCUCOMModule::api_getdata_instant_fule_consume(MCUCOMModule *this,uint param_1)

{
  uint uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 == 0xffffffff) || (iVar3 = *(int *)(this + 0xc), iVar3 < 10)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = __aeabi_uidiv(param_1 * 0x168,iVar3 / 10,iVar3 * 0x66666667);
  }
  if (DAT_00099854 != uVar1) {
    *(uint *)(this + 0x18) = uVar1;
    DAT_00099854 = uVar1;
    MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM(this,uVar1);
    local_2c = 1;
    uStack_28 = 0xa1c;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::api_getdata_instant_fule_consume(uint32_t)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"vehicle_info1.instant_fule_consume :");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar1);
    QDebug::operator<<(pQVar2,*(int *)(this + 0xc));
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
