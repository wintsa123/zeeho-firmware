// 功能：BlueToothModule：设置 CPCallState。
// 名称：setCPCallState
// 地址：0x2b9d0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setCPCallState(bool) */

void __thiscall BlueToothModule::setCPCallState(BlueToothModule *this,bool param_1)

{
  this[0xc6] = (BlueToothModule)param_1;
  if (param_1) {
    return;
  }
  setCPCallStateSignal(this);
  QObject::disconnect((QObject *)this,"2setCPCallStateSignal(void)",(QObject *)this,
                      "1ShowCallRequestInfo_CPResourceReady(void)");
  return;
}
