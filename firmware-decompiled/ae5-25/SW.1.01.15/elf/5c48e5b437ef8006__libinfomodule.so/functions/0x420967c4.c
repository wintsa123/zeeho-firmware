// 功能：通过过程链接表转发对 EventPrivateData::getEventName 的调用。
// 名称：getEventName
// 地址：0x420967c4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EventPrivateData::getEventName(void)

{
  getEventName();
  return;
}
