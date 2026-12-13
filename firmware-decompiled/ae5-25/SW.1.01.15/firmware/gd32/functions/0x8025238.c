// 功能：功能未能确认；引用 0x080524a4、0x20005787；可见计算 16 位校验值。
// 名称：FUN_08025238
// 地址：0x8025238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08025238(void)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 local_e;
  int local_c [2];

  local_c[0] = *(int *)(&DAT_080524a4 + (uint)DAT_20005787 * 4) + (uint)_DAT_200057e0 * 0x800;
  iVar1 = FUN_08024f78(local_c);
  if (iVar1 != 0) {
    local_48 = _DAT_20007a38;
    uStack_44 = _DAT_20007a3c;
    uStack_40 = _DAT_20007a40;
    uStack_3c = _DAT_20007a44;
    local_38 = _DAT_20007ec8;
    local_34 = (undefined2)_DAT_20007ecc;
    local_30 = _DAT_20007ef4;
    uStack_2c = _DAT_20007ef8;
    uStack_28 = _DAT_20007efc;
    uStack_24 = _DAT_20007f00;
    local_20 = _DAT_20007f04;
    uStack_1c = _DAT_20007f08;
    uStack_18 = _DAT_20007f0c;
    uStack_14 = _DAT_20007f10;
    local_10 = 0xa5a5;
    local_e = FUN_08020034(&local_48,0x3a);
    FUN_08024eb0(local_c[0],&local_48,0x3c);
  }
  return;
}
