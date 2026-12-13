// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa4 处的操作。
// 名称：FUN_000d540c
// 地址：0xd540c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d540c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    free(*(void **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 8;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = malloc(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    uVar2 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    uVar2 = param_2[2];
    *(undefined4 **)(param_1 + 0xa0) = puVar1;
    *(int *)(param_1 + 0xa4) = (int)puVar1 + 6;
    puVar1[2] = uVar2;
  }
  return 0;
}
