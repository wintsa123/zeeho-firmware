// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004011ac
// 地址：0x4011ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004011ac(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte local_60 [4];
  int local_5c [9];
  int local_38 [6];
  uint local_20;
  int iStack_1c;
  uint uStack_18;

  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar2 = (*_DAT_ad500001)(0xaaf80001,0);
  if (iVar2 != 0) {
    if (DAT_1778000f == '\n') {
      uVar4 = 0;
      local_38[2] = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      uVar7 = 0;
      if ((uint)*(ushort *)(*(int *)(iVar2 + -8) + 4) < param_3 + 7) {
        (*_DAT_9f250001)(iVar2);
        return;
      }
      if (param_3 != 0) {
        do {
          iVar6 = uVar4 * 8;
          local_60[iVar6] = *(byte *)(param_2 + uVar7);
          bVar1 = *(byte *)(param_2 + uVar7 + 1);
          local_60[iVar6 + 1] = bVar1;
          local_5c[uVar4 * 2] = param_2 + uVar7 + 2;
          uVar5 = uVar4 + 1 & 0xff;
          uVar7 = (uint)bVar1 + uVar7 + 2 & 0xff;
          local_38[uVar4] = (int)(local_60 + iVar6);
          uVar4 = uVar5;
        } while (uVar5 < param_3);
      }
      uVar3 = FUN_00401486(iVar2,(local_20 & 0x7f) << 9 | 0x1f9,local_38,param_3,0,0,0);
    }
    else {
      uVar3 = FUN_004013f8(iVar2,(local_20 & 0x1f) << 0xb | 0x3fc,0,0,0);
    }
    iVar6 = FUN_00401124(iVar2,uVar3);
    if (iVar6 != 1) {
      (*_DAT_17780001)(iVar2);
      return;
    }
  }
  return;
}
