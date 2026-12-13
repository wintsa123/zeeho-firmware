// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b4fe
// 地址：0x40b4fe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b4fe(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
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
  undefined1 *local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;

  local_48 = 0;
  local_44 = 1;
  uVar10 = 1;
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  iVar1 = (*_DAT_a9e40001)();
  if ((*(byte *)(iVar1 + 1) & 1) != 0) {
    uVar10 = 3;
  }
  iVar1 = (*_DAT_a9e40001)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x1c) < 0) {
    uVar10 = uVar10 | 4;
  }
  if (local_1c == 0x200d0000) {
    local_4c = (uint)*(byte *)(local_18 + 0xc);
    if (local_4c == 0) {
      return;
    }
  }
  else {
    local_4c = 1;
  }
  local_2c = &DAT_a9e40001;
  local_34 = uVar10;
  do {
    local_54 = 1 << (local_48 & 0xff);
    if ((local_54 & local_4c) != 0) {
      if ((local_54 & local_34) != 0) {
        if (local_1c == -0x67da0000) {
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
        (*_DAT_8dd80001)(local_24,auStack_a8,local_80,local_7c,0);
        uVar10 = (uint)local_68;
        local_38 = (uint)local_6c;
        uVar7 = CONCAT22(local_6c,local_68);
        uVar8 = CONCAT22(local_8e,local_94);
        uVar9 = CONCAT22(local_78,local_74);
        local_58 = CONCAT22(local_70,local_ac);
        uVar2 = FUN_004121ca((uint)local_94 << 1);
        puVar3 = (undefined4 *)(local_48 * 0x14 + local_20);
        *puVar3 = uVar2;
        puVar3[1] = uVar7;
        puVar3[2] = uVar8;
        puVar3[3] = uVar9;
        puVar3[4] = local_58;
        if (local_54 != 2) {
          uVar5 = _DAT_6f4c0009 & 0xff;
          _DAT_6f4c0009 = _DAT_6f4c0009 + 1;
          iVar1 = uVar5 * 0x18;
          *(uint *)(iVar1 + 0x6f4c0021) = uVar10;
          *(uint *)(iVar1 + 0x6f4c0025) = local_38;
          if (local_54 == 4) {
            if ((local_2c[0x1d] & 3) == 1) {
              iVar6 = 2;
            }
            else if ((local_2c[0x1d] & 3) == 2) {
              iVar6 = 1;
            }
            else {
              iVar6 = 0;
            }
            uVar4 = *(undefined1 *)(iVar6 + 0x6f4c0005);
          }
          else {
            uVar4 = 0;
          }
          *(undefined1 *)(iVar1 + 0x6f4c001d) = uVar4;
        }
        if (local_1c == 0x6f70000) {
          return;
        }
        if (local_44 == 1) {
          uVar10 = 0;
          do {
            puVar3 = (undefined4 *)(uVar10 * 0x14 + local_20);
            *puVar3 = uVar2;
            puVar3[1] = uVar7;
            puVar3[2] = uVar8;
            puVar3[3] = uVar9;
            uVar10 = uVar10 + 1 & 0xff;
            puVar3[4] = local_58;
          } while (uVar10 < 3);
          local_44 = 0;
        }
        else {
          *puVar3 = uVar2;
          puVar3[1] = uVar7;
          puVar3[2] = uVar8;
          puVar3[3] = uVar9;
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
