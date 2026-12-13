// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b30c
// 地址：0x40b30c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b30c(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_70 [24];
  undefined1 local_58;
  int local_48;
  undefined1 local_40;
  int local_30;
  int local_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int local_18;

  uVar4 = 0;
  iStack_24 = param_1;
  iStack_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  thunk_EXT_FUN_48fb100a(auStack_70,0x48);
  uVar5 = *(uint *)(param_2 + 4);
  local_28 = local_18 * 100;
  if (uVar5 != 0) {
    do {
      iVar2 = uVar4 * 0x18 + param_2;
      cVar1 = *(char *)(iVar2 + 0x18);
      if (cVar1 == '\0') {
        if (*(int *)(param_2 + 0xc) != 0) {
          uVar3 = thunk_EXT_FUN_b403100a
                            (*(int *)(iVar2 + 0x28) * *(int *)(param_2 + 8) * local_28,
                             local_1c * *(int *)(param_2 + 0xc));
          iVar2 = thunk_EXT_FUN_b403100a(uVar3,100);
          local_48 = iVar2 + local_48;
        }
      }
      else if (((cVar1 == '\x02') || (cVar1 == '\x03')) && (*(int *)(param_2 + 0xc) != 0)) {
        uVar3 = thunk_EXT_FUN_b403100a
                          (local_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_2 + 8),
                           local_1c * *(int *)(param_2 + 0xc));
        iVar2 = thunk_EXT_FUN_b403100a(uVar3,100);
        local_30 = iVar2 + local_30;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  uVar5 = *(uint *)(param_1 + 4);
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = uVar4 * 0x18 + param_1;
      cVar1 = *(char *)(iVar2 + 0x18);
      if (cVar1 == '\0') {
        if (*(int *)(param_1 + 0xc) != 0) {
          uVar3 = thunk_EXT_FUN_b403100a
                            (local_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_1 + 8),
                             local_1c * *(int *)(param_1 + 0xc));
          iVar2 = thunk_EXT_FUN_b403100a(uVar3,100);
          local_48 = iVar2 + local_48;
        }
      }
      else if (((cVar1 == '\x02') || (cVar1 == '\x03')) && (*(int *)(param_1 + 0xc) != 0)) {
        uVar3 = thunk_EXT_FUN_b403100a
                          (local_28 * *(int *)(iVar2 + 0x28) * *(int *)(param_1 + 8),
                           local_1c * *(int *)(param_1 + 0xc));
        iVar2 = thunk_EXT_FUN_b403100a(uVar3,100);
        local_30 = iVar2 + local_30;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  if (local_48 != 0) {
    DAT_8e680817 = local_58;
    _DAT_8e680827 = local_48;
    _DAT_8e68080f = _DAT_8e68080f + local_48;
  }
  _DAT_8e680803 = (uint)(local_48 != 0);
  if (local_30 != 0) {
    DAT_07c80015 = local_40;
    _DAT_8e68083f = local_30;
    _DAT_8e68080f = _DAT_8e68080f + local_30;
    _DAT_8e680803 = _DAT_8e680803 + 1;
  }
  return;
}
