// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000da820
// 地址：0xda820
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000da820(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int local_1c;
  int local_18;

  _DAT_40400500 = _DAT_40400500 & 0xfff7ffff | 0x6000;
  _DAT_40400310 = *_DAT_00000568;
  _DAT_40400410 = *_DAT_00000568;
  _DAT_40400314 = _DAT_00000568[1];
  _DAT_40400414 = _DAT_00000568[1];
  _DAT_40400318 = _DAT_00000568[2];
  _DAT_40400418 = _DAT_00000568[2];
  _DAT_4040031c = _DAT_00000568[3];
  _DAT_4040041c = _DAT_00000568[3];
  _DAT_40400450 = 0;
  _DAT_40400454 = 0;
  _DAT_40400458 = 0;
  _DAT_4040045c = 0;
  _DAT_40400200 = param_2 + 0x10;
  sVar1 = (short)param_2;
  if (_DAT_40400300 * 0x200000 < 0) {
    puVar4 = _DAT_00000568 + 4;
    sVar2 = sVar1 + 4;
    _DAT_40400404 = _DAT_40400200;
  }
  else {
    puVar4 = _DAT_00000568 + 0x10;
    _DAT_40400404 = param_2 + 0xc;
    sVar2 = sVar1 + -4;
  }
  uVar5 = (uint)sVar2;
  _DAT_40400350 = *puVar4;
  _DAT_40400354 = puVar4[1];
  _DAT_40400358 = puVar4[2];
  _DAT_4040035c = puVar4[3];
  _DAT_40400490 = puVar4[4];
  _DAT_40400494 = puVar4[5];
  _DAT_40400498 = puVar4[6];
  _DAT_4040049c = puVar4[7];
  _DAT_40400308 = 0x10;
  _DAT_40400408 = 0;
  _DAT_40400204 = 3;
  _DAT_40400008 = puVar4[0xb];
  local_18 = 1000;
  uVar6 = (uint)sVar1;
  do {
    if ((int)(_DAT_40400100 << 0x1c) < 0) break;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  local_1c = param_1;
  _DAT_40400304 = param_2;
  local_18 = _DAT_40400010;
  while (0 < (int)uVar5) {
    if (((_DAT_40400100 & 0x3fffff) >> 0x13 == 4) && (0 < (int)uVar6)) {
      if ((int)uVar6 < 5) {
        uVar3 = uVar6 & 0xffff;
      }
      else {
        uVar3 = 4;
      }
      thunk_EXT_FUN_10097d08(&local_18,local_1c,uVar3);
      _DAT_40400008 = local_18;
      local_1c = local_1c + uVar3;
      uVar6 = (uint)(short)((short)uVar6 - (short)uVar3);
    }
    uVar3 = (_DAT_40400100 & 0x1ffffff) >> 0x16;
    if (((_DAT_40400100 & 0xf) >> 3 != 0) && ((uVar3 == 4 || (uVar3 == uVar5)))) {
      if ((int)uVar5 < 5) {
        uVar3 = uVar5 & 0xffff;
      }
      else {
        uVar3 = 4;
      }
      local_18 = _DAT_40400010;
      thunk_EXT_FUN_10097d08(param_1,&local_18,uVar3);
      param_1 = param_1 + uVar3;
      uVar5 = (uint)(short)((short)uVar5 - (short)uVar3);
    }
  }
  _DAT_40400500 = _DAT_40400500 & 0xfff79fff;
  return;
}
