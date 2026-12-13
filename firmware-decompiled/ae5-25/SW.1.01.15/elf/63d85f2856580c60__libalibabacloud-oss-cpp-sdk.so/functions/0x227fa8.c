// 功能：析构 Runnable 对象。
// 名称：~Runnable
// 地址：0x227fa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Runnable::~Runnable() */

Runnable * __thiscall AlibabaCloud::OSS::Runnable::~Runnable(Runnable *this)

{
  std::function<void()>::~function((function<void()> *)this);
  return this;
}
