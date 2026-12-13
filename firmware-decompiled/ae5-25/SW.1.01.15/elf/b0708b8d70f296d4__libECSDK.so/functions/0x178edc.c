// 功能：构造 LogicError 对象。
// 名称：LogicError
// 地址：0x178edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::LogicError::LogicError(std::__cxx11::string const&) */

LogicError * __thiscall Json::LogicError::LogicError(LogicError *this,string *param_1)

{
  Exception::Exception((Exception *)this,param_1);
  *(undefined ***)this = &PTR__LogicError_00322870;
  return this;
}
