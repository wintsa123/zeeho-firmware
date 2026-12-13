// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eb0e0
// 地址：0xeb0e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000eb0e0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined *local_4c;
  ushort local_38 [2];
  byte local_34 [8];
  undefined *local_2c;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_4c = &DAT_00111206;
  local_2c = &DAT_00111206;
  uVar6 = 0;
  iVar7 = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_38[0] = 0x1db;
  local_38[1] = 0x4b6a;
  uStack_24 = param_1;
  uStack_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (param_2 < 0x17) {
    if ((DAT_00057a24 == '\0') ||
       (((DAT_00057a25 == '\0' || (DAT_00057a18 != param_2)) &&
        ((DAT_00057a26 == '\0' || (DAT_00057a1a != param_2)))))) {
      local_58 = *(int *)(param_2 * 8 + 0xc48);
      if ((local_58 != 0) && ((*(uint *)(local_58 + 0x300) & 0xfffffff) >> 0x1a != 0)) {
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_68 = (*(code *)0x69746174)();
        local_64 = CONCAT13(local_64._3_1_,0x20300c);
        local_38[0] = 0xffff;
        do {
          iVar5 = *(int *)(uVar6 * 4 + 0x204);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) {
            iVar5 = *(int *)(iVar5 + 0x14);
            bVar1 = false;
            if (*(int *)(iVar5 + 0x300) << 5 < 0) {
              iVar7 = 0;
joined_r0x000eb2dc:
              if (iVar5 == local_58) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
            else if (*(int *)(iVar5 + 0x300) << 4 < 0) {
              iVar7 = 1;
              goto joined_r0x000eb2dc;
            }
            bVar2 = *(byte *)(iVar5 + 0x1f2);
            *(byte *)((int)local_38 + iVar7) = bVar2;
            local_34[iVar7 + 4] =
                 (byte)(((byte)"GetWifiLocalBtAddr"[(uint)bVar2 * 0x10 + 0xc] & 0x1f) >> 4);
            if (bVar1) {
              local_34[iVar7] = (byte)param_1;
            }
            else {
              bVar2 = (*(code *)0x72656461)();
              local_34[iVar7] = bVar2;
            }
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < 2);
        local_60._0_3_ = CONCAT12((char)local_1c,local_38[0] << 8 | local_38[0] >> 8);
        local_60 = CONCAT13(local_34[5] << 1 | local_34[4],(undefined3)local_60);
        local_5c._0_2_ = CONCAT11((char)local_18,local_34[1] << 1 | local_34[0]);
        local_5c = CONCAT22(param_6,(undefined2)local_5c);
        (*(code *)0x48544150)(0x80,&local_68,0x10);
      }
    }
    else {
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_68 = (*(code *)0x69746174)();
      local_64 = CONCAT13(local_64._3_1_,0x20300c);
      do {
        uVar3 = (uint)(&DAT_00057a18)[uVar6];
        if (uVar3 == 0) {
          uVar3 = 0xff;
        }
        uVar4 = uVar3 & 0xff;
        *(char *)((int)local_38 + uVar6) = (char)uVar3;
        if (uVar4 == 0xff) {
          local_34[uVar6 + 4] = 0;
        }
        else {
          local_34[uVar6 + 4] = (byte)(((byte)"GetWifiLocalBtAddr"[uVar4 * 0x10 + 0xc] & 0xf) >> 3);
        }
        if (uVar4 == param_2) {
          local_34[uVar6] = (byte)param_1;
        }
        else {
          bVar2 = (*(code *)0x72656461)(*(undefined4 *)(uVar6 * 0x28 + 0x260));
          local_34[uVar6] = bVar2;
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < 2);
      local_60._0_3_ = CONCAT12((char)local_1c,local_38[0] << 8 | local_38[0] >> 8);
      local_60 = CONCAT13(local_34[5] << 1 | local_34[4],(undefined3)local_60);
      local_5c._0_2_ = CONCAT11((char)local_18,local_34[1] << 1 | local_34[0]);
      local_5c = CONCAT22(param_6,(undefined2)local_5c);
      (*(code *)0x48544150)(0x80,&local_68,0x10);
    }
  }
  if (local_2c != local_4c) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
