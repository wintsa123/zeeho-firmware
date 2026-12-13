// 功能：将调用转交给 checkingUpdate。
// 名称：reportCheckingUpdate
// 地址：0x17124
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::reportCheckingUpdate() */

void __thiscall OTAModule::reportCheckingUpdate(OTAModule *this)

{
  checkingUpdate(this);
  return;
}
