// 功能：返回表达式 *(uint *)(this + 4) >> 2 的值。
// 名称：length
// 地址：0x73b44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::length() const */

uint __thiscall Json::Value::CZString::length(CZString *this)

{
  return *(uint *)(this + 4) >> 2;
}
