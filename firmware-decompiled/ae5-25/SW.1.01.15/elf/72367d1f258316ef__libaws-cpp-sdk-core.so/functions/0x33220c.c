// 功能：构造 recursive_mutex 对象。
// 名称：recursive_mutex
// 地址：0x33220c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::recursive_mutex::recursive_mutex() */

recursive_mutex * __thiscall std::recursive_mutex::recursive_mutex(recursive_mutex *this)

{
  __recursive_mutex_base::__recursive_mutex_base((__recursive_mutex_base *)this);
  return this;
}
