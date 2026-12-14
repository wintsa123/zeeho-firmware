// 功能：实现 pubseekpos：处理相关业务逻辑；调用 std::wstreambuf::pubseekpos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pubseekpos
// 地址：0x28aff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubseekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
std::wstreambuf::pubseekpos
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7)

{
  if (*(code **)(*param_2 + 0x14) == seekpos) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return param_1;
}
