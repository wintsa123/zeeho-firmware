// 功能：将调用转交给 _rtw_memcpy。
// 名称：odm_move_memory
// 地址：0xcd930
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_move_memory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_2,param_3,param_4,param_4,param_4);
  return;
}
