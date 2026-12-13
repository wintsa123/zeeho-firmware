// 功能：功能未能确认；引用 0x20005634、0x20005638；可见填充内存、计算 16 位校验值。
// 名称：FUN_08025148
// 地址：0x8025148
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08025148(void)

{
  int iVar1;
  undefined1 auStack_50 [32];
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
    FUN_080202a2(auStack_50,0,0x20);
    local_30 = _DAT_20005634;
    uStack_2c = _DAT_20005638;
    uStack_28 = _DAT_2000563c;
    uStack_24 = _DAT_20005640;
    local_20 = _DAT_20005644;
    uStack_1c = _DAT_20005648;
    uStack_18 = _DAT_2000564c;
    uStack_14 = _DAT_20005650;
    local_10 = 0xa5a5;
    local_e = FUN_08020034(auStack_50,0x42);
    FUN_08024eb0(local_c,auStack_50,0x44);
  }
  return;
}
