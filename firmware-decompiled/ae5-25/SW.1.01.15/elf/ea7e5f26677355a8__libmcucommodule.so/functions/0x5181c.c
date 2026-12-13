// 功能：功能未能确认；可见对 DataMemoryBarrier、vector 的调用。
// 名称：mcucom_rx_tire_warn
// 地址：0x5181c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tire_warn(int, std::vector<int, std::allocator<int> >, int) */

void __thiscall
MCUCOMModule::mcucom_rx_tire_warn(MCUCOMModule *this,int param_1,int *param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099920 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x999d8,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099920);
    __aeabi_atexit(&DAT_000999d8,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (param_3[1] - *param_3 == 4) {
    if (param_1 == 1) {
      local_2c[1] = 0x1320;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_tire_warn(int, std::vector<int>, int)";
      local_1c = "default";
      local_2c[0] = param_1;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_rxdata.tireInfo.front_tire_warn");
      piVar4 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_3);
      QDebug::operator<<(pQVar2,*piVar4);
      QDebug::~QDebug(aQStack_30);
      puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)param_3);
      *(undefined4 *)(this + 0x15c) = *puVar3;
    }
    else if (param_1 == 4) {
      local_2c[0] = 1;
      local_2c[1] = 0x1324;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_tire_warn(int, std::vector<int>, int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_rxdata.tireInfo.rear_tire_warn");
      piVar4 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_3);
      QDebug::operator<<(pQVar2,*piVar4);
      QDebug::~QDebug(aQStack_30);
      puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)param_3);
      *(undefined4 *)(this + 0x160) = *puVar3;
    }
  }
  else {
    local_2c[0] = 1;
    local_2c[1] = 0x1319;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_warn(int, std::vector<int>, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_rx_tire_warn cnt error");
    QDebug::operator<<(pQVar2,param_4);
    QDebug::~QDebug(aQStack_30);
  }
  if ((*(int *)(this + 0x15c) != DAT_000999d4) || (DAT_000999d0 != *(int *)(this + 0x160))) {
    DAT_000999d0 = *(int *)(this + 0x160);
    DAT_000999d4 = *(int *)(this + 0x15c);
    puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999d8);
    *puVar3 = *(undefined4 *)(this + 0x15c);
    puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999d8);
    *puVar3 = *(undefined4 *)(this + 0x160);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)local_2c,(vector *)&DAT_000999d8);
    MCUCOM_SIGNAL_TIRE_WARN(this,(vector<int,std::allocator<int>> *)local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)local_2c);
    local_2c[0] = 1;
    local_2c[1] = 0x1334;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_warn(int, std::vector<int>, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"front_tire_warn:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999d8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*piVar4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rear_tire_warn:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999d8);
    QDebug::operator<<(pQVar2,*piVar4);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
