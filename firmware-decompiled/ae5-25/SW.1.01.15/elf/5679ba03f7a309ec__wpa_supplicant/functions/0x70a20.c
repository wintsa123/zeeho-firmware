// 功能：功能未能确认；可见对 HMAC_Update 的调用。
// 名称：thunk_FUN_000b118c
// 地址：0x70a20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void thunk_FUN_000b118c(undefined4 *param_1,uchar *param_2,size_t param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  HMAC_Update((HMAC_CTX *)*param_1,param_2,param_3);
  return;
}
