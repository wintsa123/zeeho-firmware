// 功能：功能未能确认；可见对 Json::Value::nullSingleton 的调用。
// 名称：_INIT_3
// 地址：0xeb798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  Json::Value::null = Json::Value::nullSingleton();
  Json::Value::nullRef = Json::Value::nullSingleton();
  return;
}
