// 功能：功能未能确认；可见对 fpos 的调用。
// 名称：seekpos
// 地址：0x3914ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4
Aws::Utils::Stream::ConcurrentStreamBuf::seekpos
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  std::fpos<__mbstate_t>::fpos(CONCAT44(&local_8,param_1));
  return param_1;
}
