// 功能：功能未能确认；可见对 SSL_is_init_finished 的调用。
// 名称：FUN_000aea78
// 地址：0xaea78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aea78(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = SSL_is_init_finished(*(undefined4 *)(param_2 + 0xc));
  return uVar1;
}
