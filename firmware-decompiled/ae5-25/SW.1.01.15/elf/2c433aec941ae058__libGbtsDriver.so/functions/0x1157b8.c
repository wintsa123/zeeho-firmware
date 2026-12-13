// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001157b8
// 地址：0x1157b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001157b8(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;

  iVar2 = 0x196;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  (*(code *)0x28)(&local_20);
  if (_DAT_00000aa0 == -1) {
    if (DAT_000007b4 != '\0') {
      iVar2 = ((uint)_DAT_000007b8 - (uint)_DAT_000007ba) * 2;
    }
  }
  else {
    iVar2 = 0x10;
  }
  _DAT_000004f8 = *param_1 + iVar2 & 0xfffffff;
  if (((local_20 - *param_1 & 0xfffffff) < 0x8000000) &&
     ((local_20 != *param_1 || ((ushort)param_1[1] <= (ushort)local_1c)))) {
    *param_3 = 0;
    DAT_0005850c = *param_1;
    _DAT_000004f8 = *param_1;
    return;
  }
  local_28 = _DAT_000004f8;
  FUN_000b0012(param_1,&local_20,&DAT_000584f0);
  uVar1 = *(ushort *)(&DAT_00056efc + (uint)DAT_00000515 * 2) + 0xadebe8e;
  if (*(ushort *)(&DAT_00056efc + (uint)DAT_00000515 * 2) + 0xadebe8e < *param_3) {
    uVar1 = *param_3;
  }
  *param_3 = uVar1;
  if ((0x7ffffff < (*param_1 - local_28 & 0xfffffff)) ||
     ((*param_1 == local_28 && ((uint)(ushort)param_1[1] < (local_24 & 0xffff))))) {
    FUN_000b0012(&local_28,param_1,&DAT_000584f0);
    uVar1 = 0xadebe8e;
    if (*param_3 < 0xadebe8e) {
      uVar1 = *param_3;
    }
    *param_3 = uVar1;
  }
  uVar1 = *param_2;
  if (((uVar1 != 0xffffffff) &&
      ((0x7ffffff < (*param_1 - uVar1 & 0xfffffff) ||
       ((*param_1 == uVar1 && ((ushort)param_1[1] < (ushort)param_2[1])))))) &&
     ((0x8000000 < (uVar1 - local_28 & 0xfffffff) ||
      ((local_28 == uVar1 && ((ushort)param_2[1] < (ushort)local_24)))))) {
    local_24 = param_2[1];
    _DAT_000004f8 = uVar1;
    local_28 = uVar1;
    FUN_000b0012(param_2,param_1,&DAT_000584f0);
    uVar1 = 0xadebe8e;
    if (*param_3 < 0xadebe8e) {
      uVar1 = *param_3;
    }
    *param_3 = uVar1;
  }
  DAT_0005850c = _DAT_000004f8;
  return;
}
