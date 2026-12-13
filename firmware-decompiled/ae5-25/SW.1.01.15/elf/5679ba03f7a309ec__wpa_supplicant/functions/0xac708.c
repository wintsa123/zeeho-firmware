// 功能：功能未能确认；可见对 SSL_set_quiet_shutdown、SSL_shutdown 的调用。
// 名称：FUN_000ac708
// 地址：0xac708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac708(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  FUN_000ac38c(param_2);
  FUN_000ac458(param_2);
  iVar2 = *param_2;
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    SSL_set_quiet_shutdown(*(SSL **)(iVar2 + 0xc),1);
    SSL_shutdown(*(SSL **)(iVar2 + 0xc));
    iVar2 = SSL_clear(*(SSL **)(iVar2 + 0xc));
    uVar1 = 0;
    if (iVar2 != 1) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
