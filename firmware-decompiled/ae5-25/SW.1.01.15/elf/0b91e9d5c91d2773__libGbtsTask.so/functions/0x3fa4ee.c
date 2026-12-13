// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fa4ee
// 地址：0x3fa4ee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003fa4ee(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 auStack_34 [36];
  int local_10;

  iVar1 = _DAT_05200001;
  local_10 = _DAT_05200001;
  thunk_EXT_FUN_b403100a(&local_4c,param_1 + 4,0x36);
  local_50._0_2_ = CONCAT11(local_4b,local_4c);
  local_50 = CONCAT13(local_49,CONCAT12(local_4a,(ushort)local_50));
  uVar2 = FUN_0042bf7a(local_50);
  if (uVar2 < 5) {
    *(undefined1 *)(param_1 + 4) = (&DAT_68b70002)[uVar2];
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 6) = (&DAT_68b70002)[uVar2];
    *(undefined1 *)(param_1 + 7) = 0;
    local_50._0_2_ = CONCAT11(local_47,local_48);
    if (0xff < (ushort)local_50) {
      local_48 = 0xff;
    }
    *(undefined1 *)(param_1 + 8) = local_48;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 10) = local_46;
    *(undefined1 *)(param_1 + 0xb) = local_45;
    *(undefined1 *)(param_1 + 0xc) = local_44;
    *(undefined1 *)(param_1 + 0xd) = local_43;
    *(undefined1 *)(param_1 + 0xe) = local_3a;
    *(undefined1 *)(param_1 + 0xf) = local_39;
    *(undefined1 *)(param_1 + 0x10) = local_38;
    *(undefined1 *)(param_1 + 0x11) = local_37;
    *(undefined1 *)(param_1 + 0x12) = local_36;
    *(undefined1 *)(param_1 + 0x13) = local_35;
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
    thunk_EXT_FUN_b403100a(&DAT_73260005,auStack_34,0x20);
    DAT_68bc0005 = DAT_7abc000b;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if (local_10 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar3;
}
