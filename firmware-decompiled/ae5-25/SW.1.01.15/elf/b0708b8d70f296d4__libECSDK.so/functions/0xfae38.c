// 功能：DataService：处理 Error 事件。
// 名称：onError
// 地址：0xfae38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::onError() */

undefined4 CarbitECSDK::DataService::onError(void)

{
  ecLog(1,3,&DAT_0029ecec,"[DataService]onSend: DataService does not watch error event");
  return 0;
}
