// 功能：string：返回当前容量。
// 名称：capacity
// 地址：0x41d09740
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::capacity() const */

undefined4 __thiscall std::__cxx11::string::capacity(string *this)

{
  undefined4 uVar1;

  if (*(string **)this == this + 8) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
  }
  return uVar1;
}
