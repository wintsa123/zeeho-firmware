// 功能：string：返回起始迭代器。
// 名称：begin
// 地址：0x41ccc6b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::begin() */

int __thiscall std::string::begin(string *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}
