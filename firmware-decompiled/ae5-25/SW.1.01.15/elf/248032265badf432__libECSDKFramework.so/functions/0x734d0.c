// 功能：析构 Exception 对象。
// 名称：~Exception
// 地址：0x734d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Exception::~Exception() */

Exception * __thiscall Json::Exception::~Exception(Exception *this)

{
  ~Exception(this);
  operator_delete(this);
  return this;
}
