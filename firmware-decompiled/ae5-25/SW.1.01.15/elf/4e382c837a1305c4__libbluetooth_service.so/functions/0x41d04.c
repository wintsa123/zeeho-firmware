// 功能：BtRemoveBond：设置 BtBondedRemovingStatus。
// 名称：setBtBondedRemovingStatus
// 地址：0x41d04
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::setBtBondedRemovingStatus(bool) */

void __thiscall spbt::BtRemoveBond::setBtBondedRemovingStatus(BtRemoveBond *this,bool param_1)

{
  this[8] = (BtRemoveBond)param_1;
  return;
}
