// 功能：通过过程链接表转发对 spbt::BlueTooth::AddTimer 的调用。
// 名称：AddTimer
// 地址：0x35fc0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::BlueTooth::AddTimer(BlueTooth *this,uint param_1,void *param_2)

{
  AddTimer(this,param_1,param_2);
  return;
}
