// 功能：功能未能确认；可见将 param_1 写入 _DAT_20006e34 的操作。
// 名称：FUN_080319a4
// 地址：0x80319a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080319a4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006e10;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006e34);
  _DAT_20006e34 = param_1;
  return 0;
}
