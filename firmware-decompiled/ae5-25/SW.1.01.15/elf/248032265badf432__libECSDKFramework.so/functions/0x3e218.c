// 功能：初始化 Json 库的 null 与 nullRef 全局单例。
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
