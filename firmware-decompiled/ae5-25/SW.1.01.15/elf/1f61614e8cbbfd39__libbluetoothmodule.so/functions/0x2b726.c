// 功能：蓝牙模块接口 btSetDenyConnection 调用 BlueToothModuleImpl::BTIMPL_SetDenyConnection。
// 名称：btSetDenyConnection
// 地址：0x2b726
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetDenyConnection(_BTAddr*, unsigned int, bool) */

void __thiscall
BlueToothModule::btSetDenyConnection
          (BlueToothModule *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  BlueToothModuleImpl::BTIMPL_SetDenyConnection
            (*(BlueToothModuleImpl **)(this + 0x5c),param_1,param_2,param_3);
  return;
}
