// 功能：功能未能确认；引用 0x200055f0、0x200055f4；可见计算 16 位校验值。
// 名称：FUN_080250fc
// 地址：0x80250fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080250fc(void)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;

  iVar1 = FUN_08024f78(&local_c);
  if (iVar1 != 0) {
    local_34 = _DAT_200055f0;
    uStack_30 = _DAT_200055f4;
    uStack_2c = _DAT_200055f8;
    uStack_28 = _DAT_200055fc;
    local_24 = _DAT_20005600;
    uStack_20 = _DAT_20005604;
    uStack_1c = _DAT_20005608;
    uStack_18 = _DAT_2000560c;
    local_14 = _DAT_20005610;
    local_10 = 0xa5a5;
    local_e = FUN_08020034(&local_34,0x26);
    FUN_08024eb0(local_c,&local_34,0x28);
  }
  return;
}
