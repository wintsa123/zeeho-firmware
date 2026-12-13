// 功能：BlueToothModule：读取 BtAduioTakeState。
// 名称：getBtAduioTakeState
// 地址：0x2b484
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::getBtAduioTakeState() */

uint __thiscall BlueToothModule::getBtAduioTakeState(BlueToothModule *this)

{
  return ((byte)this[0x3c] & 3) >> 1;
}
