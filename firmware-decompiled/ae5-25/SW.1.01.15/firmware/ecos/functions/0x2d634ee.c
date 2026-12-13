// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d634ee
// 地址：0x2d634ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d634ee(int param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(ushort *)(param_1 + 0x24) < param_2) {
    FUN_ram_02e6869e("[GCU-SS] Menu Language %d not exists.\n");
    return 0xffffffff;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x28) + param_2 * 0xc);
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  return 0;
}
