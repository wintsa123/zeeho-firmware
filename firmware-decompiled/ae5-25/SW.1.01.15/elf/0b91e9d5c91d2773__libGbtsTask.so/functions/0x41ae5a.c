// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041ae5a
// 地址：0x41ae5a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0041ae5a(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,byte param_6)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *local_34;

  pbVar7 = (byte *)0x0;
  local_34 = (byte *)0x0;
  iVar6 = param_2 * 0x7c;
  puVar4 = &DAT_17940005 + param_2 * 0xc;
  if (param_1 == 0) {
    if (param_5 <= *(ushort *)(_DAT_79540001 + iVar6 + 0x6c)) {
      uVar2 = (*_DAT_178c0001)(puVar4);
      if (uVar2 == 0) {
        return 0;
      }
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = isIRQinterruptsEnabled();
      }
      _DAT_841c0001 = _DAT_841c0001 << 1 | uVar5;
      disableIRQinterrupts();
      do {
        uVar2 = uVar2 - 1 & 0xff;
        pbVar7 = (byte *)(*_DAT_177c0001)(puVar4,pbVar7);
        if (pbVar7[1] == param_4) {
          (*_DAT_178c0001)(puVar4,pbVar7);
          local_34 = pbVar7;
          break;
        }
      } while (uVar2 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((_DAT_01b40005 & 1) == 1);
      }
      _DAT_01b40005 = _DAT_01b40005 >> 1;
      if (local_34 == (byte *)0x0) {
        return 0;
      }
      *(short *)(_DAT_79540001 + iVar6 + 0x6c) =
           *(short *)(_DAT_79540001 + iVar6 + 0x6c) - (short)param_5;
      (*_DAT_79540001)(0x2e0,1,0,local_34,param_5 + 2);
      (*_DAT_17780001)(local_34);
      return 1;
    }
  }
  else {
    if (param_5 <= *(ushort *)(_DAT_79540001 + iVar6 + 0x6c)) {
      uVar2 = (*_DAT_178c0001)(puVar4);
      if (uVar2 == 0) {
        return 0;
      }
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = isIRQinterruptsEnabled();
      }
      _DAT_01b40005 = _DAT_01b40005 << 1 | uVar5;
      disableIRQinterrupts();
      do {
        uVar2 = uVar2 - 1 & 0xff;
        pbVar7 = (byte *)(*_DAT_17940005)(puVar4,pbVar7);
        if ((*pbVar7 == param_5) && (pbVar7[1] == param_4)) {
          (*_DAT_178c0001)(puVar4,pbVar7);
          local_34 = pbVar7;
          break;
        }
      } while (uVar2 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((_DAT_01b40005 & 1) == 1);
      }
      _DAT_01b40005 = _DAT_01b40005 >> 1;
      if (local_34 != (byte *)0x0) {
        thunk_EXT_FUN_b403100a(local_34 + 2,param_3,param_5 - 1);
        local_34[param_5 + 1] = param_6;
        (*_DAT_74500001)(local_34,puVar4);
        return 1;
      }
    }
    if (1 < param_5) {
      if ((_DAT_18000005 == 0) && (_DAT_18000005 = (*_DAT_3a300001)(0x3c), _DAT_18000005 == 0)) {
        return 0;
      }
      puVar3 = (undefined1 *)(*_DAT_3a300001)(param_5 + 2);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = (char)param_5;
        puVar3[1] = (char)param_4;
        thunk_EXT_FUN_b403100a(puVar3 + 2,param_3,param_5 - 1);
        puVar3[param_5 + 1] = param_6;
        *(short *)(_DAT_79540001 + iVar6 + 0x6c) =
             *(short *)(_DAT_79540001 + iVar6 + 0x6c) + (short)param_5;
        (*_DAT_74500001)(puVar3,puVar4);
        (*_DAT_79540001)(0x2e0,1,0,puVar3,param_5 + 2);
        return 1;
      }
    }
  }
  return 0;
}
