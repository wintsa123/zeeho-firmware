// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：pubseekpos
// 地址：0x41d08dc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubseekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined8 *
std::wstreambuf::pubseekpos
          (undefined8 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7)

{
  if (*(code **)(*param_2 + 0x14) == seekpos) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *param_1 = 0xff;
  }
  else {
    (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return param_1;
}
