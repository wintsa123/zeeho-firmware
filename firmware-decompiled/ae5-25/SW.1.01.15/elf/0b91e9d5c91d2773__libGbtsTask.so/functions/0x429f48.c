// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429f48
// 地址：0x429f48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429f48(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (((((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x164), iVar1 == 0)) ||
       (4 < *(byte *)(iVar1 + 0x1c))) ||
      (iVar1 != *(int *)((uint)*(byte *)(iVar1 + 0x1c) * 4 + 0x45f0000))) ||
     (((*(char *)(iVar1 + 0xde) == '\0' && (*(char *)(iVar1 + 0xdf) == '\0')) &&
      (*(char *)(iVar1 + 0xe0) != '\x01')))) {
    (*_DAT_0ca0e03d)(0,0x498,1,0x85);
    thunk_EXT_FUN_b4031000();
    return;
  }
  if (*(char *)(param_2 + 0x2b5) == '\0') {
    puVar2 = &DAT_ad300001;
    puVar3 = (undefined1 *)0xb5300001;
  }
  else {
    puVar2 = (undefined1 *)0x7a380001;
    puVar3 = &DAT_7a700005;
  }
  local_40 = (*_DAT_3ca40001)();
  local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(param_2 + 0x1f2));
  if (((*(byte *)(param_2 + 0x2b6) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1e))) {
    if (param_1 == 0) {
      return;
    }
    local_30 = (uint)(ushort)*(byte *)(param_2 + 0x1f2);
    thunk_EXT_FUN_b403100a(&local_3c,(_DAT_1844001f + 3 & 0xfffffffc) + param_1,0xc);
  }
  else {
    iVar1 = (*_DAT_3ca40001)(param_2);
    local_3c = iVar1 + *(int *)(*(int *)(param_2 + 0x164) + 0x14) & 0xfffffff;
    local_38 = *(undefined4 *)(puVar3 + 0x40);
    local_34 = *(undefined4 *)(puVar3 + 0x44);
    local_30 = CONCAT22((short)*(undefined4 *)(puVar2 + 0xc),(undefined2)local_30);
  }
  local_2c = *(int *)(param_2 + 0x208);
  local_28 = *(undefined4 *)(param_2 + 0x20c);
  local_24 = *(undefined4 *)(param_2 + 0x210);
  local_20 = *(undefined4 *)(param_2 + 0x214);
  local_1c = *(undefined4 *)(param_2 + 0x218);
  FUN_003fd9a8(local_30 & 0xff,local_2c - local_3c & 0xfffffff,local_40);
  (*_DAT_02f80001)(0x600,1,0,&local_40,0x28);
  (*_DAT_8f6c0001)((uint)_DAT_02f80001 & 0xff,0x20000);
  return;
}
