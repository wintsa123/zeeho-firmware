// 功能：功能未能确认；写入全局状态 0x20007cac、0x20007cb0；检查 iVar1 != 0。
// 名称：FUN_08014d8c
// 地址：0x8014d8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014d8c(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007cac = *param_1;
  _DAT_20007cb0 = param_1[1];
  iVar1 = FUN_080324ec(0xf,&DAT_20007cac,&DAT_20007cac,0x20007cb4);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}
