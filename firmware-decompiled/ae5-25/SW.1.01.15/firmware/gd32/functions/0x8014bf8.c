// 功能：功能未能确认；写入全局状态 0x20007cfd、0x20007d01；检查 iVar1 != 0。
// 名称：FUN_08014bf8
// 地址：0x8014bf8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014bf8(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007cfd = *param_1;
  _DAT_20007d01 = param_1[1];
  _DAT_20007d05 = param_1[2];
  _DAT_20007d09 = param_1[3];
  DAT_20007d0d = *(undefined1 *)(param_1 + 4);
  iVar1 = FUN_080324ec(0xb);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}
