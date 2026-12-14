// 功能：seekoff：禁止随机定位，原样返回当前流位置（不移动 get/put 指针）。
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
