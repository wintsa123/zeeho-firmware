// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：index
// 地址：0x73adc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 4);
}
