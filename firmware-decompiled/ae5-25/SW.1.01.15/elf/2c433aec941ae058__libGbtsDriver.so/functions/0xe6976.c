// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6976
// 地址：0xe6976
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000e6976(void)

{
  int iVar1;
  undefined1 *puVar2;
  ushort local_38 [2];
  ushort local_34 [2];
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined2 local_28;
  undefined1 local_24 [6];
  undefined1 local_1e;
  undefined1 local_1d;
  byte local_1c;
  undefined1 local_17;
  undefined *local_14;

  local_14 = &DAT_00111206;
  puVar2 = local_24;
  (*(code *)0x4c776f4c)(&local_30,local_38,&local_2c,local_34);
  if ((uint)local_38[0] + (uint)local_34[0] < 0xe) {
    local_17 = 0;
  }
  else {
    iVar1 = 0xe;
    do {
      if (local_38[0] == 0) {
        *puVar2 = *local_2c;
        local_2c = local_2c + 1;
        local_34[0] = local_34[0] - 1;
      }
      else {
        *puVar2 = *local_30;
        local_30 = local_30 + 1;
        local_38[0] = local_38[0] - 1;
      }
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    local_28 = CONCAT11(local_1d,local_1e);
    iVar1 = local_28 * 8;
    DAT_0005730c = iVar1;
    DAT_00057a1c = thunk_EXT_FUN_100b854e(iVar1,0x138);
    DAT_00057a20._0_2_ = ((short)iVar1 + (short)DAT_00057a1c * -0x138) * 0x10;
    DAT_000572f4 = (local_1c & 3) * 0xfa + (uint)(local_1c >> 2) * 1000;
  }
  if (local_14 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return local_17;
}
