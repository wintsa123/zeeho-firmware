// 功能：功能未能确认。
// 名称：seekpos
// 地址：0x28a688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

void std::wstreambuf::seekpos(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}
