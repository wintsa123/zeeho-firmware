// 功能：更新 sched_clock。
// 名称：update_sched_clock
// 地址：0xc044ed38
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_sched_clock(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  uStack_48 = DAT_c0816c48;
  iStack_44 = DAT_c0816c4c;
  uStack_40._0_4_ = DAT_c0816c50;
  uStack_40._4_4_ = DAT_c0816c54;
  uStack_38 = DAT_c0816c58;
  uStack_34 = DAT_c0816c5c;
  uStack_30 = DAT_c0816c60;
  uStack_2c = DAT_c0816c64;
  uStack_28 = DAT_c0816c68;
  uStack_24 = DAT_c0816c6c;
  lVar6 = (*DAT_c0816ca4)();
  lVar2 = lVar6 - CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  lVar1 = (ulonglong)((uint)lVar2 & uStack_38) * (ulonglong)uStack_2c;
  uVar4 = uStack_2c * (uStack_34 & (uint)((ulonglong)lVar2 >> 0x20)) +
          (int)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> (uStack_28 & 0xff) | uVar4 << (0x20 - uStack_28 & 0xff) |
          uVar4 >> (uStack_28 - 0x20 & 0xff);
  bVar5 = CARRY4(uStack_48,uVar3);
  uStack_48 = uStack_48 + uVar3;
  iStack_44 = iStack_44 + (uVar4 >> (uStack_28 & 0xff)) + (uint)bVar5;
  uStack_40 = lVar6;
  update_clock_read_data(&uStack_48);
  return;
}
