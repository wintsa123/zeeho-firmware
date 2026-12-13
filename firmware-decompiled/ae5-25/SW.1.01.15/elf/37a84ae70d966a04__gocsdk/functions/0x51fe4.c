// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00051fe4
// 地址：0x51fe4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00051fe4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[5];
  *param_1 = &PTR_LAB_000af638;
  puVar2 = (undefined4 *)param_1[4];
  if ((undefined4 *)param_1[4] != puVar3) {
    do {
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_000546b8(*puVar2);
        operator_delete(puVar2);
      }
      puVar2 = puVar1;
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)param_1[4];
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return param_1;
}
