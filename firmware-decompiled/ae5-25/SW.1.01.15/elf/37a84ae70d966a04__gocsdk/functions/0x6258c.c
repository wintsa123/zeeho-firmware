// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_0006258c
// 地址：0x6258c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006258c(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  pvVar1 = *(void **)(param_1 + 0x74);
  if (pvVar1 != (void *)0x0) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x98) + 4);
    puVar4 = *(undefined4 **)(param_1 + 0x88);
    if (*(undefined4 **)(param_1 + 0x88) < puVar3) {
      do {
        puVar2 = puVar4 + 1;
        operator_delete((void *)*puVar4);
        puVar4 = puVar2;
      } while (puVar2 < puVar3);
      pvVar1 = *(void **)(param_1 + 0x74);
    }
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x30) == (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x2c);
  }
  else {
    operator_delete__(*(void **)(param_1 + 0x30));
    pvVar1 = *(void **)(param_1 + 0x2c);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  puVar4 = (undefined4 *)(param_1 + 0x2c);
  do {
    puVar4 = puVar4 + -1;
    pvVar1 = (void *)*puVar4;
    if (pvVar1 != (void *)0x0) {
      FUN_0006b058(pvVar1);
      operator_delete(pvVar1);
    }
  } while ((undefined4 *)(param_1 + 0xc) != puVar4);
  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    FUN_000630e8(pvVar1);
    operator_delete(pvVar1);
  }
  return param_1;
}
