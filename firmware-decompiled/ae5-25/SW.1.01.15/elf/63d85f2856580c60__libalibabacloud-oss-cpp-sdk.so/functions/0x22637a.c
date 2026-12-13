// 功能：构造 Runnable 对象。
// 名称：Runnable
// 地址：0x22637a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Runnable::Runnable(std::function<void ()>) */

Runnable * __thiscall AlibabaCloud::OSS::Runnable::Runnable(Runnable *this,function *param_2)

{
  std::function<void()>::function((function<void()> *)this,param_2);
  return this;
}
