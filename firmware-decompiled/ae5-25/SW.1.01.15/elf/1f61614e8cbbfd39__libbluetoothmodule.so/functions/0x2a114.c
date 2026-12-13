// 功能：通过过程链接表转发对 BlueToothModule::btSetDenyConnection 的调用。
// 名称：btSetDenyConnection
// 地址：0x2a114
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModule::btSetDenyConnection
          (BlueToothModule *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  btSetDenyConnection(this,param_1,param_2,param_3);
  return;
}
