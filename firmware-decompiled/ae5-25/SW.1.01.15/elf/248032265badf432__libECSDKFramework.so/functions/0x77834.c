// 功能：析构 LogicError 对象。
// 名称：~LogicError
// 地址：0x77834
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::LogicError::~LogicError() */

LogicError * __thiscall Json::LogicError::~LogicError(LogicError *this)

{
  *(undefined ***)this = &PTR__LogicError_000a2920;
  Exception::~Exception((Exception *)this);
  operator_delete(this);
  return this;
}
