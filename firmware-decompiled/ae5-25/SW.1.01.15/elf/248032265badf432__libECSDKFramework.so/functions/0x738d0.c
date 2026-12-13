// 功能：构造 CZString 对象。
// 名称：CZString
// 地址：0x738d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(uint *)(this + 4) = param_1;
  return;
}
