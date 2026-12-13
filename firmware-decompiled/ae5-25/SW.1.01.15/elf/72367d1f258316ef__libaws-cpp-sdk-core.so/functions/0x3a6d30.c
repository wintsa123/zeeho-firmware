// 功能：析构 AWSUrlPresigner 对象。
// 名称：~AWSUrlPresigner
// 地址：0x3a6d30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::~AWSUrlPresigner() */

AWSUrlPresigner * __thiscall Aws::Client::AWSUrlPresigner::~AWSUrlPresigner(AWSUrlPresigner *this)

{
  ~AWSUrlPresigner(this);
  operator_delete(this);
  return this;
}
