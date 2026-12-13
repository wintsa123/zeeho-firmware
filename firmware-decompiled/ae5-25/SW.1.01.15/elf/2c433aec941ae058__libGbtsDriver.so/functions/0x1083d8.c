// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001083d8
// 地址：0x1083d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_001083d8(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short local_30 [2];
  undefined1 auStack_2c [8];
  uint local_24;
  undefined4 local_20;
  uint uStack_1c;
  int iStack_18;

  uVar4 = 0xffffffff;
  local_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  iStack_18 = param_4;
  if ((*(uint *)(*(int *)(param_4 + 0x14) + 0x300) & 0xfffffff) >> 0x1a == 0) {
    uVar4 = thunk_EXT_FUN_1006e03a(param_1,param_2,param_3);
    return uVar4;
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  uVar3 = 0;
  do {
    iVar5 = *(int *)(uVar3 * 4 + 0x204);
    if ((((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (param_4 != iVar5)) &&
       ((*(uint *)(*(int *)(iVar5 + 0x14) + 0x300) & 0xfffffff) >> 0x1a != 0)) {
      sVar2 = (*(code *)0x120d34)(*(undefined4 *)(iVar5 + 0x1c),*(undefined1 *)(iVar5 + 0x35));
      uVar4 = (uint)sVar2;
      if (*(int *)(*(int *)(iVar5 + 0x14) + 0x300) << 4 < 0) {
        if ((int)uVar4 < 2) {
          sVar2 = (short)local_24;
        }
        uVar4 = (uint)(short)(sVar2 + -2);
      }
      break;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 2);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  uVar3 = uVar4;
  if (uVar4 == 0xffffffff) {
    local_20 = 8;
    if (param_3 == 0) {
      (*(code *)0x747261)(local_24,local_24,*(undefined4 *)(*(int *)(param_4 + 0x14) + 0x164),8,
                          auStack_2c,local_30);
      uVar3 = (uint)local_30[0];
    }
    else {
      if (local_24 <= param_3) {
        DWORD_ARRAY_00010120[0x25] = 0xcc;
        return 0xffffffff;
      }
      do {
        uVar3 = param_3;
        iVar5 = (*(code *)0x68637461)
                          (*(undefined4 *)(param_4 + 0x14),local_24,uVar3,local_20,2,param_4);
        if (iVar5 == 0) break;
        param_3 = uVar3 + 2 & 0xff;
        uVar3 = uVar4;
      } while (param_3 < local_24);
    }
    if (uVar3 == 0xffffffff) {
      return 0xffffffff;
    }
  }
  if (*(int *)(*(int *)(param_4 + 0x14) + 0x300) << 4 < 0) {
    if ((int)uVar3 < (int)(local_24 - 2)) {
      sVar2 = (short)uVar3 + 2;
    }
    else {
      sVar2 = 0;
    }
    uVar3 = (uint)sVar2;
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return uVar3;
}
