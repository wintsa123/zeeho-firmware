// 功能：string：返回元素数量。
// 名称：size
// 地址：0x23b400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::size() const */

undefined4 __thiscall std::__cxx11::string::size(string *this)

{
  return *(undefined4 *)(this + 4);
}
