// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7e94
// 地址：0x3f7e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_003f7e94(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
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
  int local_14;

  iVar1 = _DAT_05200005;
  local_14 = _DAT_05200005;
  puVar3 = local_24;
  (*_DAT_428c0002)(&local_30,local_38,&local_2c,local_34);
  if ((uint)local_38[0] + (uint)local_34[0] < 0xe) {
    local_17 = 0;
  }
  else {
    iVar2 = 0xe;
    do {
      if (local_38[0] == 0) {
        *puVar3 = *local_2c;
        local_2c = local_2c + 1;
        local_34[0] = local_34[0] - 1;
      }
      else {
        *puVar3 = *local_30;
        local_30 = local_30 + 1;
        local_38[0] = local_38[0] - 1;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_28 = CONCAT11(local_1d,local_1e);
    iVar2 = local_28 * 8;
    _DAT_09160005 = iVar2;
    _DAT_12780009 = thunk_EXT_FUN_b403100a(iVar2,0x138);
    _DAT_1278000d = ((short)iVar2 + (short)_DAT_12780009 * -0x138) * 0x10;
    _DAT_730c0015 = (local_1c & 3) * 0xfa + (uint)(local_1c >> 2) * 1000;
  }
  if (local_14 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return local_17;
}
