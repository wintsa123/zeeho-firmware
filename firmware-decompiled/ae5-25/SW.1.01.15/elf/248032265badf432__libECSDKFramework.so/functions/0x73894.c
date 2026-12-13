// 功能：功能未能确认；可见对 LogicError::LogicError 的调用。
// 名称：throwLogicError
// 地址：0x73894
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::throwLogicError(std::__cxx11::string const&) */

void Json::throwLogicError(string *param_1)

{
  LogicError *this;

  this = (LogicError *)__cxa_allocate_exception(0x1c);
  LogicError::LogicError(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&LogicError::typeinfo,LogicError::~LogicError);
}
