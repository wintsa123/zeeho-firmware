// 功能：构造 unique_lock 对象。
// 名称：unique_lock
// 地址：0x3486a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::unique_lock(std::mutex&) */

unique_lock<std::mutex> * __thiscall
std::unique_lock<std::mutex>::unique_lock(unique_lock<std::mutex> *this,mutex *param_1)

{
  this[4] = (unique_lock<std::mutex>)0x0;
  *(mutex **)this = param_1;
  mutex::lock(param_1);
  this[4] = (unique_lock<std::mutex>)0x1;
  return this;
}
