// 功能：析构 __forced_unwind 对象。
// 名称：~__forced_unwind
// 地址：0x41c9baa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

__forced_unwind * __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  ~__forced_unwind(this);
  operator_delete(this,4);
  return this;
}
