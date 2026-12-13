// 功能：功能未能确认；引用 0x2000e34c、0x20009b34；检查 param_1 == (undefined4 *)((int)puVar1 + puVar1[1])。
// 名称：FUN_0803d3b4
// 地址：0x803d3b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d3b4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)&DAT_2000e34c;
  do {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar1;
  } while (puVar2 < param_1);
  if (param_1 == (undefined4 *)((int)puVar1 + puVar1[1])) {
    puVar1[1] = puVar1[1] + param_1[1];
    param_1 = puVar1;
  }
  if (puVar2 != (undefined4 *)((int)param_1 + param_1[1])) {
    *param_1 = puVar2;
    if (param_1 != puVar1) {
      *puVar1 = param_1;
    }
    return;
  }
  if (puVar2 == _DAT_20009b34) {
    *param_1 = _DAT_20009b34;
  }
  else {
    param_1[1] = param_1[1] + puVar2[1];
    *param_1 = *(undefined4 *)*puVar1;
  }
  if (param_1 != puVar1) {
    *puVar1 = param_1;
  }
  return;
}
