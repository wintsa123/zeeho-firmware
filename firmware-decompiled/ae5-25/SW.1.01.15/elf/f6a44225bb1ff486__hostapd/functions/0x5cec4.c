// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_0005cec4
// 地址：0x5cec4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005cec4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;

  if (param_1 == 0) {
    return;
  }
  FUN_0005c9f2(*(undefined4 *)(param_1 + 0x3a8));
  FUN_0005c9f2(*(undefined4 *)(param_1 + 0x3ac));
  FUN_0005c9f2(*(undefined4 *)(param_1 + 0x3b0));
  FUN_0005c9f2(*(undefined4 *)(param_1 + 0x3b4));
  EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe4));
  EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe8));
  EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xec));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xf0));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xf4));
  FUN_00033dac(*(undefined4 *)(param_1 + 0x39c));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xf8));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xfc));
  uVar5 = 0;
  puVar4 = (undefined4 *)(param_1 + 0x3c0);
  while( true ) {
    if (*(uint *)(param_1 + 0xa78) <= uVar5) break;
    uVar5 = uVar5 + 1;
    free((void *)*puVar4);
    FUN_00033dac(puVar4[0x25]);
    FUN_00033dac(puVar4[0x26]);
    FUN_00033dac(puVar4[0x27]);
    FUN_00033dac(puVar4[0x28]);
    free((void *)puVar4[0x29]);
    FUN_00033dac(puVar4[0x2a]);
    puVar4 = puVar4 + 0x2b;
  }
  FUN_0006240a(*(undefined4 *)(param_1 + 0xa7c));
  free(*(void **)(param_1 + 0xa9c));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xaa8));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xaac));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xab8));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xabc));
  free(*(void **)(param_1 + 0xab4));
  FUN_00033dac(*(undefined4 *)(param_1 + 0x3a4));
  FUN_00033dac(*(undefined4 *)(param_1 + 0xa80));
  FUN_0005bcb0(*(undefined4 *)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0005bcb0();
  }
  free(*(void **)(param_1 + 0xac8));
  free(*(void **)(param_1 + 0xacc));
  free(*(void **)(param_1 + 0xad0));
  FUN_00033632(param_1,0xad8);
  return;
}
