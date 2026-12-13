// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116cee
// 地址：0x116cee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116cee(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_d4 [20];
  int local_c0 [17];
  int local_7c;
  int local_78 [17];
  int local_34;
  byte local_30 [16];
  uint local_20;
  undefined *local_1c;

  local_1c = &DAT_00111206;
  local_30[0] = 1;
  local_30[1] = 1;
  local_30[2] = 1;
  local_30[3] = 1;
  local_30[4] = 1;
  local_30[5] = 1;
  local_30[6] = 1;
  local_30[7] = 1;
  local_30[8] = 1;
  local_30[9] = 1;
  local_30[10] = 3;
  local_30[0xb] = 3;
  local_30[0xc] = 3;
  local_30[0xd] = 3;
  local_30[0xe] = 5;
  local_30[0xf] = 5;
  local_20 = 0x101;
  uVar2 = (*(code *)0x69666f72)();
  if (_DAT_000001a0 == 0) {
LAB_00116da4:
    if (local_1c != &DAT_00111206) {
      thunk_EXT_FUN_10000fc2();
    }
    return;
  }
  iVar4 = _DAT_000001a0 + 0x158;
  thunk_EXT_FUN_10000d68(auStack_d4,iVar4,0xa4);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  thunk_EXT_FUN_100b854a(iVar4,0xa4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  *(undefined4 *)(_DAT_000001a0 + 0x158) = uVar2;
  uVar3 = 0;
  DAT_00057ae0 = 0;
  DAT_00057adc = 0;
  DAT_00057ae8 = 0;
  DAT_00057ae4 = 0;
  uVar5 = local_20 >> 8 & 0xff;
  do {
    DAT_00057ae4 = DAT_00057ae4 + (uint)local_30[uVar3] * local_c0[uVar3];
    DAT_00057ae8 = DAT_00057ae8 + local_78[uVar3] * (uint)local_30[uVar3];
    do {
      uVar3 = uVar3 + 1 & 0xff;
      if (0x11 < uVar3) goto LAB_00116da4;
      if (uVar3 == 0x11) {
        DAT_00057adc = DAT_00057adc + uVar5 * local_7c;
        DAT_00057ae0 = DAT_00057ae0 + local_34 * uVar5;
        break;
      }
    } while (uVar3 == 0x10);
  } while( true );
}
