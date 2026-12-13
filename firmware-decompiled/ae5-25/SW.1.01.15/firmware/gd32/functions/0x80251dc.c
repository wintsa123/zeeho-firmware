// 功能：功能未能确认；引用 0x20005654、0x20005658；可见计算 16 位校验值。
// 名称：FUN_080251dc
// 地址：0x80251dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080251dc(void)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  undefined4 local_c;

  iVar1 = FUN_08024f78(&local_c);
  if (iVar1 != 0) {
    local_40 = _DAT_20005654;
    uStack_3c = _DAT_20005658;
    uStack_38 = _DAT_2000565c;
    uStack_34 = _DAT_20005660;
    local_30 = _DAT_20005664;
    uStack_2c = _DAT_20005668;
    uStack_28 = _DAT_2000566c;
    uStack_24 = _DAT_20005670;
    local_20 = _DAT_20005674;
    uStack_1c = _DAT_20005678;
    uStack_18 = _DAT_2000567c;
    uStack_14 = _DAT_20005680;
    local_10 = 0xa5a5;
    local_e = FUN_08020034(&local_40,0x32);
    FUN_08024eb0(local_c,&local_40,0x34);
  }
  return;
}
