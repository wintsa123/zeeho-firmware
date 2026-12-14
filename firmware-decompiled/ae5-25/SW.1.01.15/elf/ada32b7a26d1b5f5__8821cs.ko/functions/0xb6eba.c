// 功能：实现 _halmac_memset：处理相关业务逻辑；调用 _rtw_memset。
// 名称：_halmac_memset
// 地址：0xb6eba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_memset(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_2,param_3,param_4,param_4,param_4);
  return 1;
}
