// 功能：通过过程链接表转发对 BlueToothModuleImpl::BTIMPL_SetDenyConnection 的调用。
// 名称：BTIMPL_SetDenyConnection
// 地址：0x29538
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModuleImpl::BTIMPL_SetDenyConnection
          (BlueToothModuleImpl *this,void *param_1,uint param_2,bool param_3)

{
  BTIMPL_SetDenyConnection(this,param_1,param_2,param_3);
  return;
}
