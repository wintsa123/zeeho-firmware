// 功能：将调用转交给 _rtw_vmfree。
// 名称：odm_free_memory
// 地址：0xcd924
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_free_memory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_vmfree(param_2,param_3,param_3,param_4,param_4);
  return;
}
