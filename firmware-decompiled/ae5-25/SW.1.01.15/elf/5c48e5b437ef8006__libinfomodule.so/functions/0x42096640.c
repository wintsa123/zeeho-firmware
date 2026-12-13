// 功能：通过过程链接表转发对 EventPrivateData::setEventData 的调用。
// 名称：setEventData
// 地址：0x42096640
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EventPrivateData::setEventData(QVariant *param_1)

{
  setEventData(param_1);
  return;
}
