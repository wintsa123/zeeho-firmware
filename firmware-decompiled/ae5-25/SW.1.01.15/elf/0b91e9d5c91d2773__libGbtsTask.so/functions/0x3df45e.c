// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003df45e
// 地址：0x3df45e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003df45e(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int local_1c;
  int local_18;

  _DAT_05000000 = _DAT_05000000 & 0xfff7ffff | 0x6000;
  _DAT_04004050 = *_DAT_03000000;
  _DAT_04004054 = _DAT_03000000[1];
  _DAT_04004058 = _DAT_03000000[2];
  _DAT_0400405c = _DAT_03000000[3];
  _DAT_03404050 = 0;
  _DAT_03404054 = 0;
  _DAT_03404058 = 0;
  _DAT_0340405c = 0;
  _DAT_00004040 = param_2 + 0x10;
  sVar1 = (short)param_2;
  if (_DAT_04004040 * 0x200000 < 0) {
    puVar4 = _DAT_03000000 + 4;
    sVar2 = sVar1 + 4;
  }
  else {
    puVar4 = _DAT_03000000 + 0x10;
    sVar2 = sVar1 + -4;
  }
  uVar5 = (uint)sVar2;
  _DAT_04804050 = puVar4[4];
  _DAT_04804054 = puVar4[5];
  _DAT_04804058 = puVar4[6];
  _DAT_0480405c = puVar4[7];
  _DAT_04004048 = 0;
  _DAT_00004044 = 3;
  _DAT_01004048 = puVar4[0xb];
  local_18 = 1000;
  uVar6 = (uint)sVar1;
  do {
    if ((int)(_DAT_13804040 << 0x1c) < 0) break;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  local_1c = param_1;
  _DAT_04004044 = param_2;
  local_18 = _DAT_01004050;
  while (0 < (int)uVar5) {
    if (((_DAT_13804040 & 0x3fffff) >> 0x13 == 4) && (0 < (int)uVar6)) {
      if ((int)uVar6 < 5) {
        uVar3 = uVar6 & 0xffff;
      }
      else {
        uVar3 = 4;
      }
      thunk_EXT_FUN_b4031008(&local_18,local_1c,uVar3);
      _DAT_01004048 = local_18;
      local_1c = local_1c + uVar3;
      uVar6 = (uint)(short)((short)uVar6 - (short)uVar3);
    }
    uVar3 = (_DAT_13804040 & 0x1ffffff) >> 0x16;
    if (((_DAT_13804040 & 0xf) >> 3 != 0) && ((uVar3 == 4 || (uVar3 == uVar5)))) {
      if ((int)uVar5 < 5) {
        uVar3 = uVar5 & 0xffff;
      }
      else {
        uVar3 = 4;
      }
      local_18 = _DAT_01004050;
      thunk_EXT_FUN_b4031008(param_1,&local_18,uVar3);
      param_1 = param_1 + uVar3;
      uVar5 = (uint)(short)((short)uVar5 - (short)uVar3);
    }
  }
  _DAT_05000000 = _DAT_05000000 & 0xfff79fff;
  return;
}
