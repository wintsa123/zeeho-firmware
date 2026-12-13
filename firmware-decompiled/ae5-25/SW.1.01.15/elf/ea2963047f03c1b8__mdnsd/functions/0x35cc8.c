// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00035cc8
// 地址：0x35cc8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00035cc8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 0x74) != 0) {
    free(param_2);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  puVar1 = (undefined4 *)(param_1 + 0x80);
  for (puVar2 = *(undefined4 **)(param_1 + 0x80); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *puVar1 = param_2;
  *param_2 = 0;
  return;
}
