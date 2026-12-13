// 功能：功能未能确认；可见调用方 csum_partial_copy_nocheck。
// 名称：FUN_c052c586
// 地址：0xc052c586
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 FUN_c052c586(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  puVar2 = param_1;
  puVar3 = param_2;
  if (((uint)param_2 & 1) != 0) {
    puVar2 = param_1 + 1;
    puVar3 = param_2 + 1;
    *param_2 = *param_1;
    if (((uint)puVar3 & 2) == 0) {
      return CONCAT44(puVar3,puVar2);
    }
  }
  uVar1 = puVar2[1];
  *puVar3 = *puVar2;
  puVar3[1] = uVar1;
  return CONCAT44(puVar3 + 2,puVar2 + 2);
}
