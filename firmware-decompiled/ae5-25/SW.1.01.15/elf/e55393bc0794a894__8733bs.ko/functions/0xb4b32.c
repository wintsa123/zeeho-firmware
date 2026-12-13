// 功能：将调用转交给 _rtw_zmalloc。
// 名称：_halmac_malloc
// 地址：0xb4b32
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halmac_malloc(undefined4 param_1,undefined4 param_2)

{
  _rtw_zmalloc(param_2);
  return;
}
