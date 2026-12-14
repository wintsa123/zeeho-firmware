// 功能：实现 seekoff：处理相关业务逻辑；调用 std::wstreambuf::seekoff，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x28a670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

void std::wstreambuf::seekoff(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
