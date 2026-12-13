// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0005428c
// 地址：0x5428c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005428c(undefined4 *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[4];
  *param_1 = &PTR_LAB_000af768;
  puVar1 = (undefined4 *)param_1[3];
  if ((undefined4 *)param_1[3] != puVar3) {
    do {
      puVar2 = puVar1 + 1;
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)param_1[3];
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return param_1;
}
