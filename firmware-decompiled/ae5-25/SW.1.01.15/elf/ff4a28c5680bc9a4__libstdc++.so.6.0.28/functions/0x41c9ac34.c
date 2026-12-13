// 功能：析构 lock_error 对象。
// 名称：~lock_error
// 地址：0x41c9ac34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::lock_error::~lock_error() */

lock_error * __thiscall std::lock_error::~lock_error(lock_error *this)

{
  *(undefined ***)this = &PTR__lock_error_41d6314c;
  exception::~exception((exception *)this);
  operator_delete(this);
  return this;
}
