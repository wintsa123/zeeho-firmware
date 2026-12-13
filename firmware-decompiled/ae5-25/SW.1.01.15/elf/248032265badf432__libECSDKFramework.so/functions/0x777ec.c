// 功能：析构 RuntimeError 对象。
// 名称：~RuntimeError
// 地址：0x777ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::RuntimeError::~RuntimeError() */

RuntimeError * __thiscall Json::RuntimeError::~RuntimeError(RuntimeError *this)

{
  *(undefined ***)this = &PTR__RuntimeError_000a290c;
  Exception::~Exception((Exception *)this);
  operator_delete(this);
  return this;
}
