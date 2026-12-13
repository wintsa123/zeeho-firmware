// 功能：功能未能确认；可见调用方 csum_partial_copy_from_user。
// 名称：FUN_c052c902
// 地址：0xc052c902
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 FUN_c052c902(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  puVar2 = param_2;
  if (((uint)param_2 & 1) != 0) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = param_2 + 1;
    *param_2 = uVar1;
    if (((uint)puVar2 & 2) == 0) {
      return CONCAT44(puVar2,param_1);
    }
  }
  uVar1 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar1;
  return CONCAT44(puVar2 + 2,param_1 + 2);
}
