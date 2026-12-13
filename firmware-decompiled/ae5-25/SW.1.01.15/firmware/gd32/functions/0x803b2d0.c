// 功能：功能未能确认；写入全局状态 0x20009234、0x20009a44；可见语句 DAT_20009a44 = '\x01'。
// 名称：FUN_0803b2d0
// 地址：0x803b2d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803b2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0802049a(0x20009a48,param_1,param_2,param_4,param_4);
  if ((DAT_20009a44 == '\0') && (iVar1 = FUN_0803ad40(0x20009a48), iVar1 == 0)) {
    _DAT_20009234 = 0;
    DAT_20009a44 = '\x01';
  }
  return;
}
