// 功能：功能未能确认；可见对 dma_pool_free 的调用。
// 名称：FUN_00013e6c
// 地址：0x13e6c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00013e6c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)*param_2;
  puVar2 = *(undefined4 **)*param_2;
  while (param_2 != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),puVar1 + -0xe,puVar1[-1]);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
