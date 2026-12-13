// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a45e
// 地址：0x40a45e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_0040a45e(int param_1,int param_2,int param_3,undefined1 *param_4,uint param_5,undefined4 param_6
            ,undefined4 param_7)

{
  byte *pbVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined4 local_4c;
  byte local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;
  undefined1 *puStack_18;

  local_4c = _DAT_ffff0002;
  local_28 = _DAT_ffff0002;
  uVar7 = param_3 - (int)param_4 & 0xffff;
  sVar2 = (short)((uint)param_4 >> 4) + 1;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  puStack_18 = param_4;
  if (((uVar7 == 0) || (((uint)param_4 & 0xf) != 0)) || (param_2 == 0)) {
    param_4 = &DAT_42a00000;
  }
  else {
    local_48[0] = 1;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    (*_DAT_7fc80001)(local_48 + 1,0xd,param_6,0xd,sVar2);
    while( true ) {
      uVar8 = (undefined1)((ushort)sVar2 >> 8);
      if (uVar7 < 0x10) break;
      if (param_5 == 0) goto LAB_0040a594;
      local_48[0xe] = uVar8;
      local_48[0xf] = (char)sVar2;
      (*_DAT_42a00000)(&local_38,local_48,param_7);
      pbVar5 = param_4 + local_20 + -1;
      pbVar6 = local_48 + 0xf;
      pbVar3 = param_4 + local_24 + -1;
      iVar4 = 8;
      do {
        pbVar1 = pbVar5 + 1;
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = *pbVar1 ^ pbVar6[1];
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
        *pbVar3 = *pbVar5 ^ *pbVar6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      sVar2 = sVar2 + 1;
      uVar7 = uVar7 - 0x10 & 0xffff;
      param_5 = param_5 - 1 & 0xffff;
      param_4 = (undefined1 *)((uint)(param_4 + 0x10) & 0xffff);
    }
    if ((param_5 != 0) && (uVar7 != 0)) {
      local_48[0xe] = uVar8;
      local_48[0xf] = (char)sVar2;
      (*_DAT_10e00001)(&local_38,local_48,param_7);
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[5] = 0;
      local_48[6] = 0;
      local_48[7] = 0;
      local_48[8] = 0;
      local_48[9] = 0;
      local_48[10] = 0;
      local_48[0xb] = 0;
      local_48[0xc] = 0;
      local_48[0xd] = 0;
      local_48[0xe] = 0;
      local_48[0xf] = 0;
      (*_DAT_7fc80001)(local_48,0x10,param_4 + local_20,uVar7);
      pbVar5 = (byte *)((int)&local_4c + 3);
      pbVar6 = local_48 + 0xf;
      iVar4 = 8;
      pbVar3 = pbVar5;
      do {
        pbVar1 = pbVar5 + 1;
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = *pbVar1 ^ pbVar6[1];
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
        *pbVar3 = *pbVar5 ^ *pbVar6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      (*_DAT_10e00001)(param_4 + local_24,uVar7,local_48,0x10);
      param_4 = (undefined1 *)((uint)(param_4 + uVar7) & 0xffff);
    }
  }
LAB_0040a594:
  if (local_28 != local_4c) {
    thunk_EXT_FUN_b4031000();
  }
  return param_4;
}
