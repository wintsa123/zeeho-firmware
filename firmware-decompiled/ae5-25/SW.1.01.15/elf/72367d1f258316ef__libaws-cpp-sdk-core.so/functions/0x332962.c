// 功能：构造 unique_lock 对象。
// 名称：unique_lock
// 地址：0x332962
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::unique_lock(std::recursive_mutex&) */

unique_lock<std::recursive_mutex> * __thiscall
std::unique_lock<std::recursive_mutex>::unique_lock
          (unique_lock<std::recursive_mutex> *this,recursive_mutex *param_1)

{
  recursive_mutex *prVar1;

  prVar1 = __addressof<std::recursive_mutex>(param_1);
  *(recursive_mutex **)this = prVar1;
  this[4] = (unique_lock<std::recursive_mutex>)0x0;
  lock(this);
  this[4] = (unique_lock<std::recursive_mutex>)0x1;
  return this;
}
