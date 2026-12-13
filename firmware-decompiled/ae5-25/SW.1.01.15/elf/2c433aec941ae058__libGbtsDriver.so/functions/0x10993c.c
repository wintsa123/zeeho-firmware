// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010993c
// 地址：0x10993c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0010993c(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,byte param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *local_34;

  pbVar7 = (byte *)0x0;
  local_34 = (byte *)0x0;
  iVar5 = param_2 * 0x7c;
  puVar3 = &UNK_0005841c + param_2 * 0xc;
  uVar6 = (uint)*(ushort *)(iVar5 + DAT_00057954 + 0x6c);
  if (param_1 == 0) {
    if (param_5 <= uVar6) {
      uVar6 = (*(code *)0x1351)(puVar3);
      if (uVar6 == 0) {
        return 0;
      }
      uVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = isIRQinterruptsEnabled();
      }
      DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      disableIRQinterrupts();
      do {
        uVar6 = uVar6 - 1 & 0xff;
        pbVar7 = (byte *)(*(code *)0x15a35)(puVar3,pbVar7);
        if (pbVar7[1] == param_4) {
          FUN_000b0012(puVar3,pbVar7);
          local_34 = pbVar7;
          break;
        }
      } while (uVar6 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts(1);
      }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      DWORD_ARRAY_00010120[0x25] = 0xcc;
      if (local_34 == (byte *)0x0) {
        DWORD_ARRAY_00010120[0x25] = 0xcc;
        return 0;
      }
      *(short *)(iVar5 + DAT_00057954 + 0x6c) =
           *(short *)(iVar5 + DAT_00057954 + 0x6c) - (short)param_5;
      FUN_00023344(0x2e0,1,0,local_34,param_5 + 2);
      (*(code *)0x3b)(local_34);
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      return 1;
    }
  }
  else {
    if (param_5 <= uVar6) {
      uVar6 = (*(code *)0x1351)(puVar3);
      if (uVar6 == 0) {
        return 0;
      }
      uVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = isIRQinterruptsEnabled();
      }
      DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      disableIRQinterrupts();
      do {
        uVar6 = uVar6 - 1 & 0xff;
        pbVar7 = (byte *)(*(code *)0x15a35)(puVar3,pbVar7);
        if ((*pbVar7 == param_5) && (pbVar7[1] == param_4)) {
          FUN_000b0012(puVar3,pbVar7);
          local_34 = pbVar7;
          break;
        }
      } while (uVar6 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts(1);
      }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      DWORD_ARRAY_00010120[0x25] = 0xcc;
      if (local_34 != (byte *)0x0) {
        thunk_EXT_FUN_100b83c8(local_34 + 2,param_3,param_5 - 1);
        local_34[param_5 + 1] = param_6;
        FUN_000d0010(local_34,puVar3);
        return 1;
      }
    }
    if (1 < param_5) {
      if ((DAT_00057450 == 0) && (DAT_00057450 = (*(code *)0xe02)(0x3c), DAT_00057450 == 0)) {
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
        return 0;
      }
      puVar2 = (undefined1 *)(*(code *)0x72657669)(param_5 + 2);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = (char)param_5;
        puVar2[1] = (char)param_4;
        thunk_EXT_FUN_100b83c8(puVar2 + 2,param_3,param_5 - 1);
        puVar2[param_5 + 1] = param_6;
        *(short *)(iVar5 + DAT_00057954 + 0x6c) =
             *(short *)(iVar5 + DAT_00057954 + 0x6c) + (short)param_5;
        FUN_000d0010(puVar2,puVar3);
        FUN_00023344(0x2e0,1,0,puVar2,param_5 + 2);
        return 1;
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return 0;
}
