// 功能：功能未能确认；写入全局状态 0x20001938；检查 iVar1 == 0。
// 名称：FUN_0801f800
// 地址：0x801f800
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801f800(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  char local_21;
  undefined1 *local_1c;
  undefined2 *local_18;
  undefined1 local_12;
  undefined2 local_10 [2];
  undefined1 local_c [8];

  local_1c = local_c;
  local_18 = local_10;
  local_26 = 0;
  local_27 = 0;
  local_c[0] = 0x52;
  local_24 = 1;
  local_25 = 7;
  local_23 = 0;
  local_22 = 2;
  local_12 = 1;
  local_28 = 0xc;
  iVar1 = FUN_0801f2f0(&local_28);
  if (iVar1 == 0) {
    if (local_21 == '\x02') {
      _DAT_20001938 = *local_18;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xf4;
    }
  }
  else {
    uVar2 = 0xf4;
  }
  return uVar2;
}
