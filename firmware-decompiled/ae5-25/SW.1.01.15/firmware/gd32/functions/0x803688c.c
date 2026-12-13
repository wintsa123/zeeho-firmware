// 功能：功能未能确认；写入全局状态 0x200003ac、0x200003b0；检查 DAT_200078b4 == '\a'。
// 名称：FUN_0803688c
// 地址：0x803688c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803688c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_200078b4 == '\a') {
    if (param_1 == (undefined4 *)0x0) {
      uVar2 = 0x11;
    }
    else {
      iVar1 = FUN_0803ce34(0);
      if (iVar1 == 0) {
        _DAT_200003ac = *param_1;
        _DAT_200003b0 = *(undefined2 *)(param_1 + 1);
        DAT_200003b2 = *(undefined1 *)((int)param_1 + 6);
        DAT_200078b4 = '\b';
        FUN_0803ce50(0);
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}
