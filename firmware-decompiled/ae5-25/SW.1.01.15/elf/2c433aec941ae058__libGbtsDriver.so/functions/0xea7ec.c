// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ea7ec
// 地址：0xea7ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ea7ec(uint param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_40;
  uint local_3c;
  undefined1 *local_38;
  int local_34;
  byte local_30 [4];
  undefined4 local_2c;
  undefined *local_28;
  uint uStack_20;
  int local_1c;
  int local_18;

  local_40 = &DAT_00111206;
  local_28 = &DAT_00111206;
  iVar9 = 0;
  local_3c = 0;
  uVar8 = 0;
  iVar10 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_34 = 0;
  local_2c = 0x40b342c4;
  uStack_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  if (param_1 < 0x17) {
    iVar3 = *(int *)(param_1 * 8 + 0xc48);
    if ((iVar3 != 0) && (*(char *)(param_1 * 8 + 0xc4c) == '\x01')) {
      iVar9 = iVar3;
      if ((param_3 == 5) && (iVar4 = (*(code *)0)(iVar3), iVar4 != 0)) {
        iVar3 = (*(code *)0x7265735f)(iVar3);
        if (iVar3 != 0) {
          local_3c = *(byte *)(*(int *)(iVar3 + 0x14) + 0xab) & 1;
        }
      }
      else {
        local_3c = *(byte *)(iVar3 + 0xab) & 1;
      }
    }
  }
  if (local_1c == 1) {
    if (local_18 == 5) {
      DAT_00057333 = 1;
      (*(code *)0x70657473)(0);
    }
  }
  else if (local_18 == 5) {
    DAT_00057333 = 0;
    (*(code *)0x70657473)(1);
  }
  if ((DAT_00057a24 == '\0') || (local_18 != 2)) {
    if ((local_18 == 5) && ((iVar9 != 0 && ((*(uint *)(iVar9 + 0x300) & 0xfffffff) >> 0x1a != 0))))
    {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_38 = (undefined1 *)&local_50;
      local_50 = (*(code *)0x69746174)();
      local_4c = CONCAT13(local_4c._3_1_,0x502f0c);
      local_2c = CONCAT22(local_2c._2_2_,0xffff);
      do {
        pcVar7 = *(char **)(uVar8 * 4 + 0x204);
        if ((pcVar7 != (char *)0x0) && (*(int *)(pcVar7 + 8) != 0)) {
          iVar3 = *(int *)(pcVar7 + 0x14);
          bVar2 = false;
          if (*(int *)(iVar3 + 0x300) << 5 < 0) {
            iVar10 = 0;
            cVar1 = *pcVar7;
            local_34 = 0;
            if (cVar1 == '\0') {
              cVar1 = pcVar7[0x30];
joined_r0x000eab70:
              local_34 = 0;
              if (cVar1 != '\x05') {
                if (cVar1 == '\x06') {
                  local_34 = 1;
                }
                else {
                  local_34 = 0;
                  if (cVar1 == '\a') {
                    local_34 = 2;
                  }
                }
              }
            }
            else if (cVar1 == '\x03') {
              cVar1 = pcVar7[0x30];
joined_r0x000eab82:
              if (cVar1 == '\x06') {
                local_34 = 6;
              }
              else if (cVar1 == '\a') {
                local_34 = 8;
              }
              else if (cVar1 == '\f') {
                local_34 = 7;
              }
              else {
                local_34 = 0;
                if (cVar1 == '\r') {
                  local_34 = 9;
                }
              }
            }
            else if (cVar1 == '\x02') {
              cVar1 = pcVar7[0x30];
joined_r0x000eab9a:
              if (cVar1 == '\a') {
                local_34 = 3;
              }
              else if (cVar1 == '\f') {
                local_34 = 4;
              }
              else {
                local_34 = 0;
                if (cVar1 == '\r') {
                  local_34 = 5;
                }
              }
            }
LAB_000eaba4:
            bVar2 = iVar3 == iVar9;
          }
          else if (*(int *)(iVar3 + 0x300) << 4 < 0) {
            iVar10 = 1;
            cVar1 = *pcVar7;
            local_34 = 0;
            if (cVar1 == '\0') {
              cVar1 = pcVar7[0x30];
              goto joined_r0x000eab70;
            }
            if (cVar1 == '\x03') {
              cVar1 = pcVar7[0x30];
              goto joined_r0x000eab82;
            }
            if (cVar1 == '\x02') {
              cVar1 = pcVar7[0x30];
              goto joined_r0x000eab9a;
            }
            goto LAB_000eaba4;
          }
          uVar5 = (uint)*(byte *)(iVar3 + 0x1f2);
          local_30[iVar10 + 4] = *(byte *)(iVar3 + 0x1f2);
          if (bVar2) {
            if (local_1c == 1) {
              bVar6 = "GetWifiLocalBtAddr"[uVar5 * 0x10 + 0xc] | 0x10;
            }
            else {
              bVar6 = "GetWifiLocalBtAddr"[uVar5 * 0x10 + 0xc] & 0xef;
            }
            "GetWifiLocalBtAddr"[uVar5 * 0x10 + 0xc] = bVar6;
          }
          local_30[iVar10] = (byte)(((byte)"GetWifiLocalBtAddr"[uVar5 * 0x10 + 0xc] & 0x1f) >> 4);
        }
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < 2);
      *(ushort *)(local_38 + 8) = (ushort)local_2c << 8 | (ushort)local_2c >> 8;
      local_38[10] = (byte)local_34 & 0xf | (byte)(local_3c << 5) & 0x7f;
      local_38[0xb] = local_30[1] << 1 | local_30[0];
      (*(code *)0x12)(local_38,0xc);
    }
  }
  else if (iVar9 != 0) {
    local_4c = 0;
    local_50 = 0;
    local_48 = 0;
    local_38 = (undefined1 *)&local_50;
    local_50 = (*(code *)0x69746174)();
    local_4c = CONCAT13(local_4c._3_1_,0x202f0c);
    local_34 = iVar9 + 0x1e0;
    do {
      uVar5 = (uint)(ushort)(&DAT_00057a18)[uVar8];
      if (uVar5 == 0) {
        uVar5 = 0xff;
      }
      local_30[uVar8 + 4] = (byte)uVar5;
      if ((uVar5 & 0xff) == param_1) {
        if (local_1c == 1) {
          iVar10 = (uVar5 & 0xff) * 0x10;
          bVar6 = "GetWifiLocalBtAddr"[iVar10 + 0xc] | 8;
        }
        else {
          FUN_000d0010(*(undefined1 *)(local_34 + 0x12),1);
          iVar10 = (uint)local_30[uVar8 + 4] * 0x10;
          bVar6 = "GetWifiLocalBtAddr"[iVar10 + 0xc] & 0xf7;
        }
        "GetWifiLocalBtAddr"[iVar10 + 0xc] = bVar6;
      }
      if (local_30[uVar8 + 4] == 0xff) {
        local_30[uVar8] = 0;
      }
      else {
        local_30[uVar8] =
             (byte)(((byte)"GetWifiLocalBtAddr"[(uint)local_30[uVar8 + 4] * 0x10 + 0xc] & 0xf) >> 3)
        ;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < 2);
    *(ushort *)(local_38 + 8) = (ushort)local_2c << 8 | (ushort)local_2c >> 8;
    local_38[10] = (char)((local_3c & 3) << 5);
    local_38[0xb] = local_30[1] << 1 | local_30[0];
    (*(code *)0x12)(local_38,0xc);
  }
  if (local_28 != local_40) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
