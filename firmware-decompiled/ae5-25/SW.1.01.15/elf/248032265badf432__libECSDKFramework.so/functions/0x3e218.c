// 功能：功能未能确认；可见对 Json::Value::nullSingleton 的调用。
// 名称：_INIT_2
// 地址：0x3e218
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  Json::Value::null = Json::Value::nullSingleton();
  Json::Value::nullRef = Json::Value::nullSingleton();
  return;
}
