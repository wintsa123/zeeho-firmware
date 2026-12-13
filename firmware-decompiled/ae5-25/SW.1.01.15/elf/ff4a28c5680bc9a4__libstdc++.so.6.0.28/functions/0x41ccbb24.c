// 功能：string：取得内容长度。
// 名称：length
// 地址：0x41ccbb24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::length() const */

undefined4 __thiscall std::string::length(string *this)

{
  return *(undefined4 *)(*(int *)this + -0xc);
}
