// 功能：通过过程链接表转发对 std::__convert_to_v 的调用。
// 名称：__convert_to_v<float>
// 地址：0x41c974b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__convert_to_v<float>
               (char *param_1,float *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  __convert_to_v<float>(param_1,param_2,param_3,param_4);
  return;
}
