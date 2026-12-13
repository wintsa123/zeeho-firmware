// 功能：InfoModule：处理 PairInfoDataSlot。
// 名称：handlePairInfoDataSlot
// 地址：0x42097028
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::handlePairInfoDataSlot(unsigned int) */

void __thiscall InfoModule::handlePairInfoDataSlot(InfoModule *this,uint param_1)

{
  btSendPairInfo(this,param_1);
  return;
}
