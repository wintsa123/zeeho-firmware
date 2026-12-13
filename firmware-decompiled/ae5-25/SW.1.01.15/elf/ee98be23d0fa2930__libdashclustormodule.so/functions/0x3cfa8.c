// 功能：处理 BleControl 的 RestarDiscovery 槽调用。
// 名称：slotRestarDiscovery
// 地址：0x3cfa8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotRestarDiscovery() */

void __thiscall BleControl::slotRestarDiscovery(BleControl *this)

{
  BleControl BVar1;
  QDebug *pQVar2;
  BTCBK_Gatt *this_00;
  int *piVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x227;
  local_2c = "dashclustor_ble/blecontrol.cpp";
  local_28 = "void BleControl::slotRestarDiscovery()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
  QDebug::operator<<(pQVar2,"============slotRestarDiscovery=========");
  QDebug::~QDebug(aQStack_38);
  if (this[0x70] == (BleControl)0x0) {
    this_00 = operator_new(0xc);
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    spbt::BTCBK_Gatt::BTCBK_Gatt(this_00);
    piVar3 = *(int **)(this + 0xc);
    *(undefined ***)this_00 = &PTR__TTBTGattCbk_00067cf4;
    BVar1 = (BleControl)(**(code **)(*piVar3 + 8))(piVar3,this_00);
    local_34 = 1;
    uStack_30 = 0x22b;
    local_2c = "dashclustor_ble/blecontrol.cpp";
    local_28 = "void BleControl::slotRestarDiscovery()";
    local_24 = "default";
    this[0x70] = BVar1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slotRestarDiscovery:RegisterCallback=");
    QDebug::operator<<(pQVar2,(bool)this[0x70]);
    QDebug::~QDebug(aQStack_38);
  }
  (**(code **)(**(int **)(this + 0xc) + 0x2ac))();
  (**(code **)(**(int **)(this + 0xc) + 0x2a8))(*(int **)(this + 0xc),3000);
  return;
}
