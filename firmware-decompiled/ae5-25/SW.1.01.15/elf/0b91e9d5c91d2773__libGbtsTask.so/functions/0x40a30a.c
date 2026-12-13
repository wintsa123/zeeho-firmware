// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a30a
// 地址：0x40a30a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_0040a30a(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined1 *local_48;
  byte bStack_39;
  byte local_38 [16];
  int local_28;
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  undefined1 *puStack_18;

  iVar2 = _DAT_ffff0002;
  local_28 = _DAT_ffff0002;
  uVar7 = param_3 - (int)param_4 & 0xffff;
  local_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  puStack_18 = param_4;
  if ((((uVar7 == 0) || (((uint)param_4 & 0xf) != 0)) || (param_2 == 0)) ||
     (local_48 = param_4, param_7 == 0)) {
    local_48 = &DAT_ffff0002;
  }
  else {
    for (; param_5 != 0; param_5 = param_5 - 1 & 0xffff) {
      if (uVar7 < 0x10) {
        if (uVar7 != 0) {
          local_38[4] = 0;
          local_38[5] = 0;
          local_38[6] = 0;
          local_38[7] = 0;
          local_38[0] = 0;
          local_38[1] = 0;
          local_38[2] = 0;
          local_38[3] = 0;
          local_38[8] = 0;
          local_38[9] = 0;
          local_38[10] = 0;
          local_38[0xb] = 0;
          local_38[0xc] = 0;
          local_38[0xd] = 0;
          local_38[0xe] = 0;
          local_38[0xf] = 0;
          (*_DAT_10e00001)(local_38,uVar7,local_48 + local_20);
          pbVar5 = &bStack_39;
          pbVar4 = (byte *)(param_7 + -1);
          pbVar3 = (byte *)(param_7 + -1);
          iVar6 = 8;
          do {
            pbVar1 = pbVar5 + 1;
            pbVar5 = pbVar5 + 2;
            pbVar3[1] = *pbVar1 ^ pbVar4[1];
            pbVar4 = pbVar4 + 2;
            pbVar3 = pbVar3 + 2;
            *pbVar3 = *pbVar5 ^ *pbVar4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          (*_DAT_42a00000)(param_7,param_7,param_6);
          local_48 = (undefined1 *)((uint)(local_48 + uVar7) & 0xffff);
        }
        goto LAB_0040a3de;
      }
      pbVar4 = local_48 + local_20 + -1;
      pbVar3 = (byte *)(param_7 + -1);
      pbVar5 = (byte *)(param_7 + -1);
      iVar6 = 8;
      do {
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 2;
        pbVar5[1] = *pbVar1 ^ pbVar3[1];
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
        *pbVar5 = *pbVar4 ^ *pbVar3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (*_DAT_10e00001)(param_7,param_7,param_6);
      local_48 = (undefined1 *)((uint)(local_48 + 0x10) & 0xffff);
      uVar7 = uVar7 - 0x10 & 0xffff;
    }
    if (uVar7 == 0) {
LAB_0040a3de:
      (*_DAT_10e00001)(local_24,4,param_7,0x10);
    }
  }
  if (local_28 != iVar2) {
    thunk_EXT_FUN_b4031000();
  }
  return local_48;
}
