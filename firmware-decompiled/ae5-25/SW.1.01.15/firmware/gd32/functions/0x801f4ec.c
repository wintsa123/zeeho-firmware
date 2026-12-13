// 功能：功能未能确认；引用 0x08050254、0x2000193b；检查 param_1 < 3。
// 名称：FUN_0801f4ec
// 地址：0x801f4ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801f4ec(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  char local_2d;
  undefined1 *local_28;
  undefined4 *local_24;
  undefined1 local_1e;
  undefined4 local_1c [2];
  undefined1 local_14;
  undefined1 local_13;

  local_28 = &local_14;
  local_24 = local_1c;
  local_32 = 0;
  local_33 = 0;
  if (param_1 < 3) {
    local_14 = (&DAT_08050254)[param_1];
    local_13 = 0x20;
    local_30 = 2;
    local_31 = 0;
    local_2f = 0;
    local_2e = 5;
    local_1e = 1;
    local_34 = 0xc;
    iVar2 = FUN_0801f2f0(&local_34);
    FUN_0803b5ac(0xe,0x80);
    if ((iVar2 == 0) && (local_2d == '\x05')) {
      iVar1 = param_1 * 4;
      *(undefined4 *)(&DAT_2000193b + iVar1) = *local_24;
      *(undefined1 *)(param_1 + 0x2000194a) = *(undefined1 *)(local_24 + 1);
      if (*(byte *)(param_1 + 0x2000194a) !=
          (byte)(*(byte *)(iVar1 + 0x2000193c) ^ *(byte *)(iVar1 + 0x2000193d) ^
                 (&DAT_2000193b)[iVar1] ^ *(byte *)(iVar1 + 0x2000193e))) {
        iVar2 = 0xf4;
      }
    }
  }
  else {
    iVar2 = 0xf2;
  }
  return iVar2;
}
