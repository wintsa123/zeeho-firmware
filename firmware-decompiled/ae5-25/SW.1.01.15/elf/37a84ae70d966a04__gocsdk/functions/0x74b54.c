// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_00074b54
// 地址：0x74b54
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074b54(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)*param_1) {
    do {
      puVar3 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        if ((void *)puVar2[2] != (void *)0x0) {
          operator_delete__((void *)puVar2[2]);
        }
        if ((void *)puVar2[1] == (void *)0x0) {
          pvVar1 = (void *)*puVar2;
        }
        else {
          operator_delete__((void *)puVar2[1]);
          pvVar1 = (void *)*puVar2;
        }
        if (pvVar1 != (void *)0x0) {
          operator_delete__(pvVar1);
        }
        operator_delete(puVar2);
      }
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar4 = (undefined4 *)*param_1;
  }
  param_1[1] = puVar4;
  return;
}
