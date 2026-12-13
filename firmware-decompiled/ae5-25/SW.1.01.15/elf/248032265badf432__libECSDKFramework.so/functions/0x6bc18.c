// 功能：返回表达式 *(int *)(this + 0x40) == *(int *)(this + 0x30) 的值。
// 名称：good
// 地址：0x6bc18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(int *)(this + 0x40) == *(int *)(this + 0x30);
}
