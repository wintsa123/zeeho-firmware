// 功能：将调用转交给 xfrm_find_algo。
// 名称：xfrm_ealg_get_byid
// 地址：0xc06917ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_ealg_get_byid(undefined4 param_1)

{
  xfrm_find_algo(&DAT_c06faee8,0xc06916e1,param_1,1);
  return;
}
