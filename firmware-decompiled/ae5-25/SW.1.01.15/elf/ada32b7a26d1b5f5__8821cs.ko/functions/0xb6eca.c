// 功能：将调用转交给 dbg_rtw_zmalloc。
// 名称：_halmac_malloc
// 地址：0xb6eca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _halmac_malloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dbg_rtw_zmalloc(param_2,1,"_halmac_malloc",0x19f,param_4);
  return;
}
