// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9fe0
// 地址：0xf9fe0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f9fe0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ushort local_ac;
  undefined1 auStack_a8 [20];
  ushort local_94;
  undefined2 local_8e;
  undefined2 local_80;
  undefined2 local_7c;
  undefined2 local_78;
  undefined2 local_74;
  undefined2 local_70;
  ushort local_6c;
  ushort local_68;
  undefined4 local_58;
  uint local_54;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_38;
  uint local_34;
  undefined4 *local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;

  local_48 = 0;
  local_44 = 1;
  uVar11 = 1;
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  iVar1 = (*(code *)0x43707363)();
  if ((*(byte *)(iVar1 + 1) & 1) != 0) {
    uVar11 = 3;
  }
  iVar1 = (*(code *)0x43707363)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x1c) < 0) {
    uVar11 = uVar11 | 4;
  }
  if (local_1c == 0x2043) {
    local_4c = (uint)*(byte *)(local_18 + 0xc);
    if (local_4c == 0) {
      return;
    }
  }
  else {
    local_4c = 1;
  }
  local_2c = &DAT_0001a9e4;
  local_34 = uVar11;
  do {
    local_54 = 1 << (local_48 & 0xff);
    if ((local_54 & local_4c) != 0) {
      if ((local_54 & local_34) != 0) {
        if (local_1c == 0x200d) {
          local_68 = *(ushort *)(local_18 + 3);
          local_6c = *(ushort *)(local_18 + 5);
          local_80 = *(undefined2 *)(local_18 + 0x10);
          local_7c = *(undefined2 *)(local_18 + 0x12);
          local_78 = *(undefined2 *)(local_18 + 0x14);
          local_74 = *(undefined2 *)(local_18 + 0x16);
          local_ac = *(ushort *)(local_18 + 0x18);
          local_70 = *(undefined2 *)(local_18 + 0x1a);
        }
        else {
          local_68 = *(ushort *)(local_18 + 0xd);
          local_6c = *(ushort *)(local_18 + 0xf);
          local_80 = *(undefined2 *)(local_18 + 0x11);
          local_7c = *(undefined2 *)(local_18 + 0x13);
          local_78 = *(undefined2 *)(local_18 + 0x15);
          local_74 = *(undefined2 *)(local_18 + 0x17);
          local_ac = *(ushort *)(local_18 + 0x19);
          local_70 = *(undefined2 *)(local_18 + 0x1b);
        }
        if (local_ac < 2) {
          local_ac = 2;
        }
        (*(code *)0x706d6172)(local_24,auStack_a8,local_80,local_7c,0);
        uVar11 = (uint)local_68;
        local_38 = (uint)local_6c;
        uVar8 = CONCAT22(local_6c,local_68);
        uVar9 = CONCAT22(local_8e,local_94);
        uVar10 = CONCAT22(local_78,local_74);
        local_58 = CONCAT22(local_70,local_ac);
        uVar2 = FUN_00100cac((uint)local_94 << 1);
        puVar3 = (undefined4 *)(local_48 * 0x14 + local_20);
        *puVar3 = uVar2;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        puVar3[4] = local_58;
        if (local_54 != 2) {
          uVar6 = DAT_00058ddc & 0xff;
          DAT_00058ddc = DAT_00058ddc + 1;
          iVar1 = uVar6 * 0x18;
          *(uint *)(&UNK_00058df4 + iVar1) = uVar11;
          *(uint *)(&UNK_00058df8 + iVar1) = local_38;
          if (local_54 == 4) {
            bVar4 = *(byte *)((int)local_2c + 0x1d) & 3;
            if (bVar4 == 1) {
              iVar7 = 2;
            }
            else if (bVar4 == 2) {
              iVar7 = 1;
            }
            else {
              iVar7 = 0;
            }
            uVar5 = (&DAT_00056f4c)[iVar7];
          }
          else {
            uVar5 = 0;
          }
          (&UNK_00058df0)[iVar1] = uVar5;
        }
        if (local_1c == 0x200d) {
          return;
        }
        if (local_44 == 1) {
          uVar11 = 0;
          do {
            puVar3 = (undefined4 *)(uVar11 * 0x14 + local_20);
            *puVar3 = uVar2;
            puVar3[1] = uVar8;
            puVar3[2] = uVar9;
            puVar3[3] = uVar10;
            uVar11 = uVar11 + 1 & 0xff;
            puVar3[4] = local_58;
          } while (uVar11 < 3);
          local_44 = 0;
        }
        else {
          *puVar3 = uVar2;
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          puVar3[4] = local_58;
        }
      }
      local_4c = local_4c & ~local_54;
      local_18 = local_18 + 0x10;
    }
    local_48 = local_48 + 1 & 0xff;
    if (local_4c == 0) {
      return;
    }
  } while( true );
}
