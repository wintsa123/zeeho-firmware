// 功能：实现 getFormatedErrorMessages[abi:cxx11]：输出日志或调试信息；调用 Json::Reader::getFormatedErrorMessages_abi_cxx11_、getFormattedErrorMessages_abi_cxx11_，返回处理结果。
// 名称：getFormatedErrorMessages[abi:cxx11]
// 地址：0x173668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::getFormatedErrorMessages[abi:cxx11]() const */

Reader * __thiscall Json::Reader::getFormatedErrorMessages_abi_cxx11_(Reader *this)

{
  getFormattedErrorMessages_abi_cxx11_();
  return this;
}
