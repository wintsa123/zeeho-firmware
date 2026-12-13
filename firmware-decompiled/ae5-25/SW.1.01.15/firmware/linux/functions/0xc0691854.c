// 功能：功能未能确认；可见对 xfrm_find_algo 的调用。
// 名称：xfrm_aead_get_byname
// 地址：0xc0691854
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_aead_get_byname(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  xfrm_find_algo(&DAT_c06faf08,0xc06918ad,&uStack_18,param_3);
  return;
}
