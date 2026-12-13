// 功能：蓝牙模块接口 btGetLocalAddress 调用 BlueToothModuleImpl::BTIMPL_GetLocalAddr。
// 名称：btGetLocalAddress
// 地址：0x2b73e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalAddress(_BTAddr*) */

void __thiscall BlueToothModule::btGetLocalAddress(BlueToothModule *this,_BTAddr *param_1)

{
  BlueToothModuleImpl::BTIMPL_GetLocalAddr
            (*(BlueToothModuleImpl **)(this + 0x5c),(_BTAddr *)param_1);
  return;
}
