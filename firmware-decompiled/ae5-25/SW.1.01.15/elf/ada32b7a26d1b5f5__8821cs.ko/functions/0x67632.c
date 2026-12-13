// 功能：将调用转交给 _rtw_memset。
// 名称：forced_memzero
// 地址：0x67632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void forced_memzero(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_1,0,param_2,param_4,param_4);
  return;
}
