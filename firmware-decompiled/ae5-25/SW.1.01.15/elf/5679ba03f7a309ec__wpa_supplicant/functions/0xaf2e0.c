// 功能：功能未能确认；可见对 SSL_get_version 的调用。
// 名称：FUN_000af2e0
// 地址：0xaf2e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af2e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;

  if (((param_2 == 0) || (*(SSL **)(param_2 + 0xc) == (SSL *)0x0)) ||
     (pcVar2 = SSL_get_version(*(SSL **)(param_2 + 0xc)), pcVar2 == (char *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000252c2(param_3,pcVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
