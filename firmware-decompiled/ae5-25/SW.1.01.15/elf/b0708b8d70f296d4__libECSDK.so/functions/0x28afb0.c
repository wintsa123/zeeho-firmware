// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// 名称：pubseekoff
// 地址：0x28afb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubseekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined4 * std::wstreambuf::pubseekoff(undefined4 *param_1,int *param_2)

{
  if (*(code **)(*param_2 + 0x10) == seekoff) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}
