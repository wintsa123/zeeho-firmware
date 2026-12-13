// 功能：功能未能确认；可见对 fpos 的调用。
// 名称：seekoff
// 地址：0x3914c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::seekoff(long long, std::_Ios_Seekdir,
   std::_Ios_Openmode) */

undefined4 Aws::Utils::Stream::ConcurrentStreamBuf::seekoff(undefined4 param_1,undefined4 param_2)

{
  std::fpos<__mbstate_t>::fpos(CONCAT44(param_2,param_1));
  return param_1;
}
