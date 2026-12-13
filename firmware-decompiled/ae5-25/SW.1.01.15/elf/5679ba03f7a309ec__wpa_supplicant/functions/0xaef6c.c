// 功能：功能未能确认；可见对 SSL_session_reused 的调用。
// 名称：FUN_000aef6c
// 地址：0xaef6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aef6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = SSL_session_reused(*(undefined4 *)(param_2 + 0xc));
  return uVar1;
}
