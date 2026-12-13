// 功能：将调用转交给 _rtl8821c_set_FwPwrMode_cmd。
// 名称：rtl8821c_set_FwPwrMode_cmd
// 地址：0xafeb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_FwPwrMode_cmd
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtl8821c_set_FwPwrMode_cmd(param_1,param_2,2,param_4,param_4);
  return;
}
