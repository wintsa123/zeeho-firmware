// 功能：功能未能确认；可见对 SSL_set_quiet_shutdown、SSL_shutdown 的调用。
// 名称：FUN_00072de2
// 地址：0x72de2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00072de2(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    SSL_set_quiet_shutdown(*(SSL **)(param_2 + 0xc),1);
    SSL_shutdown(*(SSL **)(param_2 + 0xc));
    iVar1 = SSL_clear(*(SSL **)(param_2 + 0xc));
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
