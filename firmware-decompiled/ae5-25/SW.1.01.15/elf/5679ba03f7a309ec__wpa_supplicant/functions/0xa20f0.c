// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// 名称：FUN_000a20f0
// 地址：0xa20f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a20f0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,(char *)((int)&DAT_0010bf59 + 1));
  if (((iVar1 == 0) || (iVar1 = atoi(param_2), iVar1 == 1)) &&
     (*(void **)(param_1 + 0x8e0) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x8e0));
    *(undefined4 *)(param_1 + 0x8e0) = 0;
    free(*(void **)(param_1 + 0x8e4));
    *(undefined4 *)(param_1 + 0x8e4) = 0;
    free(*(void **)(param_1 + 0x8e8));
    *(undefined4 *)(param_1 + 0x8e8) = 0;
    *(undefined4 *)(param_1 + 0x8dc) = 0;
    FUN_00035f34(*(undefined4 *)(param_1 + 0x8d8));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x8d8) = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
