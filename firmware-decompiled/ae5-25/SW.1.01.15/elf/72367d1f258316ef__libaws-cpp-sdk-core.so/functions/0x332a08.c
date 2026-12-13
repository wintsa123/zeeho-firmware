// 功能：构造 lock_guard 对象。
// 名称：lock_guard
// 地址：0x332a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::recursive_mutex>::lock_guard(std::recursive_mutex&) */

lock_guard<std::recursive_mutex> * __thiscall
std::lock_guard<std::recursive_mutex>::lock_guard
          (lock_guard<std::recursive_mutex> *this,recursive_mutex *param_1)

{
  *(recursive_mutex **)this = param_1;
  recursive_mutex::lock(*(recursive_mutex **)this);
  return this;
}
