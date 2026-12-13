// 功能：通过过程链接表转发对 BtCallStatusConText::setCurretStatus 的调用。
// 名称：setCurretStatus
// 地址：0x2a500
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BtCallStatusConText::setCurretStatus(BtCallStatusConText *this,BtCallStatus *param_1)

{
  setCurretStatus(this,param_1);
  return;
}
