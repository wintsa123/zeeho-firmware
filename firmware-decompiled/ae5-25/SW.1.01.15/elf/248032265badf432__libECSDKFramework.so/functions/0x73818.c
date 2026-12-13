// 功能：功能未能确认；可见对 RuntimeError::RuntimeError 的调用。
// 名称：throwRuntimeError
// 地址：0x73818
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::throwRuntimeError(std::__cxx11::string const&) */

void Json::throwRuntimeError(string *param_1)

{
  RuntimeError *this;

  this = (RuntimeError *)__cxa_allocate_exception(0x1c);
  RuntimeError::RuntimeError(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&RuntimeError::typeinfo,RuntimeError::~RuntimeError);
}
