// 功能：string：返回尾后迭代器。
// 名称：end
// 地址：0x41ccbad8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::end() const */

int __thiscall std::string::end(string *this)

{
  return *(int *)(*(int *)this + -0xc) + *(int *)this;
}
