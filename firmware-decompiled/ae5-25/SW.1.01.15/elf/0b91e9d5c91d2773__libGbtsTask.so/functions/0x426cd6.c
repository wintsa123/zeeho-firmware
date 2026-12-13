// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426cd6
// 地址：0x426cd6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426cd6(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;

  iVar2 = (uint)_DAT_a9240029 << 1;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  (*_DAT_0e280001)(&local_20);
  if (_DAT_ac300044 == -1) {
    if (DAT_5470000c != '\0') {
      iVar2 = ((uint)_DAT_54700010 - (uint)_DAT_54700012) * 2;
    }
  }
  else {
    iVar2 = 0x10;
  }
  _DAT_04e00019 = *param_1 + iVar2 & 0xfffffff;
  if (((local_20 - *param_1 & 0xfffffff) < 0x794b0800) &&
     ((local_20 != *param_1 || ((ushort)param_1[1] <= (ushort)local_1c)))) {
    *param_3 = 0;
    _DAT_84f0001d = *param_1;
    _DAT_0d000018 = *param_1;
    return;
  }
  local_28 = _DAT_04e00019;
  (*_DAT_a9240001)(param_1,&local_20,&DAT_84f00001);
  uVar1 = (_DAT_84f00001 * 0x5000000 + (uint)_DAT_84f00005 >> 4) +
          (uint)*(ushort *)((uint)DAT_6efc0015 * 2 + 0x6efc0000);
  if (uVar1 < *param_3) {
    uVar1 = *param_3;
  }
  *param_3 = uVar1;
  if ((0xffff0001 < (*param_1 - local_28 & 0xfffffff)) ||
     ((*param_1 == local_28 && ((uint)(ushort)param_1[1] < (local_24 & 0xffff))))) {
    (*_DAT_0e3c0001)(&local_28,param_1,0x85000005);
    uVar1 = _DAT_84f00001 * 0x13880001 + (uint)_DAT_84f00005 >> 4;
    if (*param_3 < uVar1) {
      uVar1 = *param_3;
    }
    *param_3 = uVar1;
  }
  uVar1 = *param_2;
  if (((uVar1 != 0xffffffff) &&
      ((&DAT_794b07ff < (undefined1 *)(*param_1 - uVar1 & 0xfffffff) ||
       ((*param_1 == uVar1 && ((ushort)param_1[1] < (ushort)param_2[1])))))) &&
     ((0x8000000 < (uVar1 - local_28 & 0xfffffff) ||
      ((local_28 == uVar1 && ((ushort)param_2[1] < (ushort)local_24)))))) {
    local_24 = param_2[1];
    _DAT_041c0018 = uVar1;
    local_28 = uVar1;
    (*_DAT_13880001)(param_2,param_1,&DAT_84f00001);
    uVar1 = _DAT_84f00001 * 0x13880001 + (uint)_DAT_84f00005 >> 4;
    if (*param_3 < uVar1) {
      uVar1 = *param_3;
    }
    *param_3 = uVar1;
  }
  _DAT_84f0001d = _DAT_0d000018;
  return;
}
