// 功能：将调用转交给 BTSrv_ConnectionCBK。
// 名称：BTSrv_ConnectionCBK
// 地址：0x38bc4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServiceConCbk::BTSrv_ConnectionCBK(spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState) */

void __thiscall btServiceConCbk::BTSrv_ConnectionCBK(btServiceConCbk *this)

{
  BTSrv_ConnectionCBK(this + -8);
  return;
}
