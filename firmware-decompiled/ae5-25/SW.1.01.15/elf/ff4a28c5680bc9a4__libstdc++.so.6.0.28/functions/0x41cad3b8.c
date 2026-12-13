// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// 名称：seekpos
// 地址：0x41cad3b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4
std::strstreambuf::seekpos
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3,param_4,0,param_7);
  return param_1;
}
