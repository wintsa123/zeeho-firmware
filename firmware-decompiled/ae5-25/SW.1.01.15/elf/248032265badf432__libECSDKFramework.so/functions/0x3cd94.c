// 功能：通过过程链接表转发对 Json::Value::CZString::operator== 的调用。
// 名称：operator==
// 地址：0x3cd94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  operator==(this,param_1);
  return;
}
