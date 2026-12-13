// 功能：功能未能确认；可见对 ec_GFp_simple_group_init 的调用。
// 名称：ec_GFp_mont_group_init
// 地址：0x21eee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_mont_group_init(int param_1)

{
  ec_GFp_simple_group_init();
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}
