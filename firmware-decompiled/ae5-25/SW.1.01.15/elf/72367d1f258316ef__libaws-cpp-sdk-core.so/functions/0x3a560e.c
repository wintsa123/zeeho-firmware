// 功能：构造 thread 对象。
// 名称：thread
// 地址：0x3a560e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::thread(std::thread&&) */

thread * __thiscall std::thread::thread(thread *this,thread *param_1)

{
  id::id((id *)this);
  swap(this,param_1);
  return this;
}
