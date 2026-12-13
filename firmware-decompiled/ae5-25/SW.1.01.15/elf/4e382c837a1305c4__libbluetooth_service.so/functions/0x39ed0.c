// 功能：功能未能确认；可见函数指针操作。
// 名称：btSrv_setLocalBtAddr
// 地址：0x39ed0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setLocalBtAddr(spbt::_BTAddr*) */

void __thiscall spbt::BlueTooth::btSrv_setLocalBtAddr(BlueTooth *this,_BTAddr *param_1)

{
  (*(code *)&LAB_00036760)(param_1);
  return;
}
