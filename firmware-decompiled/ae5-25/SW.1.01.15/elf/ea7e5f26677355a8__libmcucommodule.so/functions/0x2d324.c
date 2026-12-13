// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_tx_tire_front 的调用。
// 名称：mcucom_tx_tire_front
// 地址：0x2d324
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
MCUCOMModule::mcucom_tx_tire_front
          (MCUCOMModule *this,int param_1,int param_2,int param_3,int param_4)

{
  mcucom_tx_tire_front(this,param_1,param_2,param_3,param_4);
  return;
}
