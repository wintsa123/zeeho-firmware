// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004198f6
// 地址：0x4198f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004198f6(uint param_1,undefined4 param_2,uint param_3,int param_4)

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
    uVar4 = thunk_EXT_FUN_b4031006(param_1,param_2,param_3);
    return uVar4;
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b44770 = _DAT_01b44770 << 1 | uVar3;
  disableIRQinterrupts();
  uVar3 = 0;
  do {
    iVar5 = *(int *)(&DAT_5b000000 + uVar3 * 4);
    if ((((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (param_4 != iVar5)) &&
       ((*(uint *)(*(int *)(iVar5 + 0x14) + 0x300) & 0xfffffff) >> 0x1a != 0)) {
      sVar2 = (*_DAT_47740001)(*(undefined4 *)(iVar5 + 0x1c),*(undefined1 *)(iVar5 + 0x35));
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
    enableIRQinterrupts((_DAT_02040001 & 1) == 1);
  }
  _DAT_02040001 = _DAT_02040001 >> 1;
  uVar3 = uVar4;
  if (uVar4 == 0xffffffff) {
    local_20 = 8;
    if (param_3 == 0) {
      (*_DAT_47640001)(local_24,local_24,*(undefined4 *)(*(int *)(param_4 + 0x14) + 0x164),8,
                       auStack_2c,local_30);
      uVar3 = (uint)local_30[0];
    }
    else {
      if (local_24 <= param_3) {
        return 0xffffffff;
      }
      do {
        uVar3 = param_3;
        iVar5 = (*_DAT_47740001)(*(undefined4 *)(param_4 + 0x14),local_24,uVar3,local_20,2,param_4);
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
  return uVar3;
}
