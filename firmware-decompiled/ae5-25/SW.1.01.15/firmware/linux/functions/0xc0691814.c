// 功能：将调用转交给 xfrm_find_algo。
// 名称：xfrm_aalg_get_byname
// 地址：0xc0691814
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_aalg_get_byname(undefined4 param_1,undefined4 param_2)

{
  xfrm_find_algo(&DAT_c06faed8,0xc069187d,param_1,param_2);
  return;
}
