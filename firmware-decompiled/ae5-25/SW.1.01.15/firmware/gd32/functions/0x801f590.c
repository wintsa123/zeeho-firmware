// 功能：功能未能确认；引用 0x08050254、0x2000193b；检查 param_1 < 3。
// 名称：FUN_0801f590
// 地址：0x801f590
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f590(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  char local_25;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 local_16;
  undefined1 local_14 [4];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;

  local_20 = &local_10;
  local_1c = local_14;
  local_2a = 1;
  local_2b = 1;
  if (param_1 < 3) {
    local_10 = (&DAT_08050254)[param_1];
    local_f = 0x70;
    iVar1 = param_1 * 4;
    local_e = (&DAT_2000193b)[iVar1];
    local_d = *(undefined1 *)(iVar1 + 0x2000193c);
    local_c = *(undefined1 *)(iVar1 + 0x2000193d);
    local_b = *(undefined1 *)(iVar1 + 0x2000193e);
    local_a = *(undefined1 *)(param_1 + 0x2000194a);
    local_28 = 7;
    local_29 = 0;
    local_27 = 0;
    local_26 = 1;
    local_16 = 1;
    local_2c = 0xc;
    iVar1 = FUN_0801f2f0(&local_2c);
    if (iVar1 == 0) {
      if (local_25 == '\x01') {
        *(undefined1 *)(param_1 + 0x2000194d) = *local_1c;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xf4;
      }
    }
    else {
      uVar2 = 0xf4;
    }
  }
  else {
    uVar2 = 0xf2;
  }
  return uVar2;
}
