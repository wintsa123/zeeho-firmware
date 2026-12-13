// 功能：通过过程链接表转发对 std::_Rb_tree::erase 的调用。
// 名称：erase
// 地址：0x3c810
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::erase(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        *this,CZString *param_1)

{
  erase(this,param_1);
  return;
}
