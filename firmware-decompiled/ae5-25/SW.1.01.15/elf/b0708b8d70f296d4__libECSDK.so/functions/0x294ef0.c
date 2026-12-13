// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：what
// 地址：0x294ef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::runtime_error::what() const */

undefined4 __thiscall std::runtime_error::what(runtime_error *this)

{
  return *(undefined4 *)(this + 4);
}
