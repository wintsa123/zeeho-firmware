// 功能：整理胎压数值并通过 MCUCOM_SIGNAL_TIRE_PRESSURE 通知接收方。
// 名称：mcucom_rx_tire_pressure
// 地址：0x520d0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tire_pressure(int, int) */

void __thiscall MCUCOMModule::mcucom_rx_tire_pressure(MCUCOMModule *this,int param_1,int param_2)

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
  if ((-1 < (int)((uint)DAT_00099934 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x99a64,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099934);
    __aeabi_atexit(&DAT_00099a64,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (param_1 == 1) {
    *(int *)(this + 0x150) = param_2;
  }
  else if (param_1 == 4) {
    *(int *)(this + 0x158) = param_2;
  }
  if ((*(int *)(this + 0x150) != DAT_00099a74) || (DAT_00099a70 != *(int *)(this + 0x158))) {
    DAT_00099a70 = *(int *)(this + 0x158);
    DAT_00099a74 = *(int *)(this + 0x150);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a64);
    *puVar2 = *(undefined4 *)(this + 0x150);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a64);
    *puVar2 = *(undefined4 *)(this + 0x158);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_2c,(vector *)&DAT_00099a64);
    MCUCOM_SIGNAL_TIRE_PRESSURE(this,(vector<int,std::allocator<int>> *)&local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0x1394;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_pressure(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"front_tire_presure:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x99a64);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*piVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rear_tire_presure:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x99a64);
    QDebug::operator<<(pQVar3,*piVar4);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
