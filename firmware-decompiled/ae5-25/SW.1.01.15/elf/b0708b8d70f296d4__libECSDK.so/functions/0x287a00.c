// 功能：string：返回只读起始迭代器。
// 名称：cbegin
// 地址：0x287a00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::cbegin() const */

undefined4 __thiscall std::string::cbegin(string *this)

{
  return *(undefined4 *)this;
}
