// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee756
// 地址：0xee756
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee756(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  short local_22;
  undefined4 *local_20 [3];

  iVar2 = (*(code *)0x44747261)(param_1,0x100bbf75,5);
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 3) == '\x01') {
    if (*(char *)(param_1 + 4) == '$') {
                    /* WARNING: Read-only address (ram,0x00010134) is written */
      DWORD_ARRAY_00010120[5]._0_1_ = 1;
      goto LAB_000ee78a;
    }
  }
  else if (*(char *)(param_1 + 3) != '\0') goto LAB_000ee78a;
  if (*(char *)(param_1 + 4) != '+') {
LAB_000ee78a:
    thunk_EXT_FUN_10015750(param_1);
                    /* WARNING: Read-only address (ram,0x00010134) is written */
    return;
  }
  local_22 = 0;
  local_20[0] = (undefined4 *)0x0;
  if (*(char *)(param_1 + 3) != '\x01') {
    if (DAT_00057488 != (undefined4 *)0x0) {
      local_22 = ((ushort)*DAT_00057488 & 0xff) * 8 + 4;
      local_20[0] = DAT_00057488;
    }
    goto LAB_000ee7ce;
  }
  uVar4 = (uint)*(byte *)(param_1 + 5);
  if ((uVar4 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar4 = thunk_EXT_FUN_10014062(param_1,local_20);
  }
  else {
    if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar4)) {
      if (DAT_00057488 != (undefined4 *)0x0) {
        (*(code *)0x1c)();
        DAT_00057488 = (undefined4 *)0x0;
      }
      DAT_00057488 = (undefined4 *)(*(code *)0x12d01)(uVar4);
      if (DAT_00057488 != (undefined4 *)0x0) {
        thunk_EXT_FUN_100b83c8(DAT_00057488,param_1 + 6,uVar4);
        local_20[0] = DAT_00057488;
        goto LAB_000ee84a;
      }
    }
    uVar4 = 0;
  }
LAB_000ee84a:
  local_22 = (short)uVar4;
LAB_000ee7ce:
  cVar1 = (char)local_22;
  puVar3 = (undefined1 *)(*(code *)0x12)(cVar1);
  if (puVar3 == (undefined1 *)0x0) {
    return;
  }
  if ((local_20[0] != (undefined4 *)0x0) && (local_22 != 0)) {
    thunk_EXT_FUN_100b83c8(puVar3 + 6,local_20[0]);
  }
  *puVar3 = 0xff;
  puVar3[1] = cVar1 + '\x04';
  puVar3[2] = 0xb;
  puVar3[3] = *(undefined1 *)(param_1 + 3);
  puVar3[4] = 0x2b;
  puVar3[5] = cVar1;
  FUN_000d0010(puVar3,0x19a84);
  if (_DAT_00000156 == (code *)0x0) {
    return;
  }
  (*_DAT_00000156)(0);
  return;
}
