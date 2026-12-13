// 功能：构造 thread 对象。
// 名称：thread
// 地址：0x2172b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::thread(std::thread&&) */

thread * __thiscall std::thread::thread(thread *this,thread *param_1)

{
  id::id((id *)this);
  swap(this,param_1);
  return this;
}
