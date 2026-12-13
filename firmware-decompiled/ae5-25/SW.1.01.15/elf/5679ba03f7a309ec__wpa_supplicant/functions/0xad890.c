// 功能：功能未能确认；可见对 SSL_get_client_random、SSL_get_server_random 的调用。
// 名称：FUN_000ad890
// 地址：0xad890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ad890(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];

  if (param_6 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_6 + 0x40) == 0) {
    uVar2 = 0;
  }
  else {
    SSL_get_client_random(param_1,auStack_58,0x20);
    SSL_get_server_random(param_1,auStack_38,0x20);
    iVar1 = (**(code **)(param_6 + 0x40))
                      (*(undefined4 *)(param_6 + 0x44),*(undefined4 *)(param_6 + 0x48),
                       *(undefined4 *)(param_6 + 0x4c),auStack_58,auStack_38,param_2);
    free(*(void **)(param_6 + 0x48));
    uVar2 = 0;
    *(undefined4 *)(param_6 + 0x48) = 0;
    if (0 < iVar1) {
      uVar2 = 1;
      *param_3 = 0x30;
    }
  }
  return uVar2;
}
