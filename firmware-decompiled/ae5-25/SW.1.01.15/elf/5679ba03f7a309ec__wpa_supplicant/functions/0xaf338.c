// 功能：功能未能确认；可见对 SSL_set_options 的调用。
// 名称：FUN_000af338
// 地址：0xaf338
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af338(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  SSL_set_options(*(undefined4 *)(param_2 + 0xc),0x800,param_3,param_2,param_4);
  return 0;
}
