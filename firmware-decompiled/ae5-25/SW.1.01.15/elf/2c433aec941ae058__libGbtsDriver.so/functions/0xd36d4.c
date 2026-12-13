// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d36d4
// 地址：0xd36d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000d36d4(int param_1,undefined4 param_2)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  uint local_48;
  uint local_44;
  uint local_34;

  local_48 = 0;
  puVar3 = (ushort *)(*(code *)0x72657669)(0x8c);
  if (puVar3 == (ushort *)0x0) {
    return 2;
  }
  (*(code *)0x7343006f)(puVar3,*(undefined4 *)(param_1 + 0xc),param_2);
  uVar10 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x18);
  uVar4 = FUN_00020000(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x70),(uVar10 & 0x7fff) << 1);
  uVar4 = (uVar4 & 0x1ffff) >> 1;
  uVar11 = 0;
  if ((byte)*puVar3 != 0) {
    do {
      if (puVar3[uVar11 * 3 + 2] < 0x51) {
        uVar5 = (*(code *)0x72615572)(uVar10);
        uVar6 = thunk_EXT_FUN_10097fa0(uVar10 * puVar3[uVar11 * 3 + 2],uVar5);
        if (local_48 < uVar6) {
          local_48 = uVar6;
        }
      }
      uVar6 = (uint)(byte)*puVar3;
      uVar11 = uVar11 + 1 & 0xff;
    } while (uVar11 < uVar6);
    if (local_48 != 0) {
      local_34 = 1;
      for (; uVar4 < local_48; uVar4 = uVar4 + uVar10 & 0xffff) {
        local_44 = uVar10 & 0xff;
        if (uVar6 != 0) {
          puVar12 = puVar3 + 2;
          puVar13 = puVar3 + 1;
          uVar11 = uVar6;
          puVar14 = puVar3;
          do {
            puVar14 = puVar14 + 3;
            uVar1 = *puVar12;
            uVar7 = (uint)uVar1;
            if (uVar7 < 0x51) {
              uVar8 = (uint)*puVar13;
              if (uVar8 < uVar4) {
                iVar9 = thunk_EXT_FUN_10097fa0(uVar7 + (uVar4 - uVar8) + -1,uVar7);
                uVar7 = (uVar7 * iVar9 + uVar8) - uVar4 & 0xff;
                if (uVar7 == 0) {
                  if (*puVar14 < 2) {
                    bVar2 = (byte)uVar1;
                  }
                  else {
                    bVar2 = 1;
                  }
                  uVar7 = (uint)bVar2;
                }
              }
              else {
                uVar7 = uVar8 - uVar4 & 0xff;
              }
              if (uVar7 < local_44) {
                local_44 = uVar7;
              }
            }
            puVar12 = puVar12 + 3;
            puVar13 = puVar13 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        if (local_34 < local_44) {
          local_34 = local_44;
        }
        if (2 < local_34) break;
      }
      goto LAB_000d380e;
    }
  }
  local_34 = uVar10 & 0xff;
LAB_000d380e:
  if (puVar3 != (ushort *)0x0) {
    (*(code *)0)();
  }
  return (local_34 & 0x7f) << 1;
}
