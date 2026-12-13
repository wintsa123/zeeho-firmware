// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_tire_temp
// 地址：0x4afe0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tire_temp(int, int) */

void __thiscall MCUCOMModule::mcucom_rx_tire_temp(MCUCOMModule *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  int *piVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0009991c << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x999c4,(allocator *)0x2);
    __cxa_guard_release(&DAT_0009991c);
    __aeabi_atexit(&DAT_000999c4,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (param_1 == 1) {
    *(int *)(this + 0x14c) = param_2;
  }
  else if (param_1 == 4) {
    *(int *)(this + 0x154) = param_2;
  }
  if ((*(int *)(this + 0x14c) != DAT_000999c0) || (DAT_000999bc != *(int *)(this + 0x154))) {
    DAT_000999bc = *(int *)(this + 0x154);
    DAT_000999c0 = *(int *)(this + 0x14c);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999c4);
    *puVar2 = *(undefined4 *)(this + 0x14c);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999c4);
    *puVar2 = *(undefined4 *)(this + 0x154);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_2c,(vector *)&DAT_000999c4);
    MCUCOM_SIGNAL_TIRE_TEMP(this,(vector<int,std::allocator<int>> *)&local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0xdbf;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_temp(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"front_tire_temp:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999c4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*piVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rear_tire_temp:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999c4);
    QDebug::operator<<(pQVar3,*piVar4);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
