// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042820c
// 地址：0x42820c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042820c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_d4 [20];
  int local_c0 [17];
  int local_7c;
  int local_78 [17];
  int local_34;
  byte local_30 [16];
  undefined1 *local_20;
  int local_1c;

  iVar2 = _DAT_05200001;
  local_1c = _DAT_05200001;
  local_30[0] = 1;
  local_30[1] = 1;
  local_30[2] = 1;
  local_30[3] = 1;
  local_30[4] = 1;
  local_30[5] = 1;
  local_30[6] = 1;
  local_30[7] = 1;
  local_30[8] = 3;
  local_30[9] = 3;
  local_30[10] = 3;
  local_30[0xb] = 3;
  local_30[0xc] = 5;
  local_30[0xd] = 5;
  local_30[0xe] = 1;
  local_30[0xf] = 1;
  local_20 = &DAT_39200000;
  uVar3 = (*_DAT_39200000)();
  if (_DAT_01b40000 == 0) {
LAB_004282c2:
    if (local_1c != iVar2) {
      thunk_EXT_FUN_b4031000();
    }
    return;
  }
  iVar5 = _DAT_01b40000 + 0x158;
  thunk_EXT_FUN_b4031000(auStack_d4,iVar5,0xa4);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  _DAT_7adc0001 = _DAT_7adc0001 << 1 | uVar4;
  disableIRQinterrupts();
  thunk_EXT_FUN_48fb100a(iVar5,0xa4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_7adc0001 & 1) == 1);
  }
  *(undefined4 *)(_DAT_01b40000 + 0x158) = uVar3;
  uVar4 = 0;
  _DAT_7adc0005 = 0;
  _DAT_7adc0001 = 0;
  _DAT_7adc000d = 0;
  _DAT_7adc0009 = 0;
  uVar6 = (uint)local_20 >> 8 & 0xff;
  do {
    _DAT_7adc0009 = _DAT_7adc0009 + (uint)local_30[uVar4] * local_c0[uVar4];
    _DAT_7adc000d = _DAT_7adc000d + local_78[uVar4] * (uint)local_30[uVar4];
    do {
      uVar4 = uVar4 + 1 & 0xff;
      if (0x11 < uVar4) goto LAB_004282c2;
      if (uVar4 == 0x11) {
        _DAT_7adc0001 = _DAT_7adc0001 + uVar6 * local_7c;
        _DAT_7adc0005 = _DAT_7adc0005 + local_34 * uVar6;
        break;
      }
    } while (uVar4 == 0x10);
  } while( true );
}
