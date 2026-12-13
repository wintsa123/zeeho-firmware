// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e8fd0
// 地址：0xe8fd0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000e8fd0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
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
  undefined *local_10;

  local_10 = &DAT_00111206;
  thunk_EXT_FUN_100b83c8(&local_4c,param_1 + 4,0x36);
  local_50._0_2_ = CONCAT11(local_4b,local_4c);
  local_50 = CONCAT13(local_49,CONCAT12(local_4a,(ushort)local_50));
  uVar1 = FUN_0011aa5c(local_50);
  if (uVar1 < 5) {
    *(undefined *)(param_1 + 4) = (&DAT_000568b7)[uVar1];
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined *)(param_1 + 6) = (&DAT_000568b7)[uVar1];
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
    thunk_EXT_FUN_100b83c8(&DAT_00057abc,auStack_34,0x20);
    DAT_00057326 = 0x6c;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (local_10 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar2;
}
