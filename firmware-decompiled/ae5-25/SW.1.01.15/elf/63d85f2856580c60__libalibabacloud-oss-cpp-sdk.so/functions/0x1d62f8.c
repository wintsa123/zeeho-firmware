// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x1d62f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<bool>::atomic(bool) */

atomic<bool> * __thiscall std::atomic<bool>::atomic(atomic<bool> *this,bool param_1)

{
  __atomic_base<bool>::__atomic_base((__atomic_base<bool> *)this,param_1);
  return this;
}
