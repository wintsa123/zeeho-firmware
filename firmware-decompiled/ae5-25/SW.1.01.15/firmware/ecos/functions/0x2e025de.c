// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1aff2、FUN_ram_02d8b4a6、FUN_ram_02d7e2cc、FUN_ram_02d7e290，使用字符串 " CT_RMF_PCKParser system_buf full!, need to c…"，并访问全局量 LAB_ram_02e0273e，根据条件分支处理。
// 名称：FUN_ram_02e025de
// 地址：0x2e025de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e025de(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;

  iVar8 = param_1[3];
  iVar3 = *param_1;
  uVar4 = *(uint *)(iVar8 + 0x48);
  iVar12 = param_1[2];
  iVar5 = (int)*(short *)(iVar8 + 0x134);
  iVar11 = *(int *)(iVar8 + 0x44);
  if (uVar4 != 0) {
    iVar7 = param_1[1];
    uVar6 = iVar12 - iVar7;
    if (uVar6 <= uVar4) {
      *(uint *)(iVar8 + 0x48) = uVar4 - uVar6;
      param_1[1] = iVar12;
      return 0;
    }
    *(undefined4 *)(iVar8 + 0x48) = 0;
    param_1[1] = uVar4 + iVar7;
  }
  iVar7 = param_1[1];
  while( true ) {
    for (; iVar5 <= iVar11 + 0xc; iVar5 = iVar5 + 1) {
      if (0x13 < iVar11) {
        iVar9 = 100;
        do {
          FUN_ram_02e6869e("\nCT_RMF_PCKParser system_buf full!, need to check it\n");
          iVar9 = iVar9 + -1;
          FUN_ram_02d1aff2(5);
        } while (iVar9 != 0);
      }
      if (iVar12 <= iVar7) {
        param_1[1] = iVar7;
        *(short *)(iVar8 + 0x134) = (short)iVar5;
        *(int *)(iVar8 + 0x44) = iVar11;
        return 0;
      }
      puVar10 = (undefined1 *)(iVar3 + iVar7);
      iVar7 = iVar7 + 1;
      *(undefined1 *)(iVar8 + 0x114 + iVar5) = *puVar10;
    }
    puVar10 = (undefined1 *)(iVar8 + 0x114 + iVar11);
    iVar9 = FUN_ram_02d8b4a6(0x41544144,puVar10);
    if (iVar9 == 0) break;
    iVar11 = iVar11 + 0x12;
  }
  *(undefined2 *)(iVar8 + 0x134) = 0;
  param_1[1] = iVar7;
  uVar1 = CONCAT11(*puVar10,puVar10[1]);
  *(ushort *)(iVar8 + 0x94) = uVar1;
  if (1 < uVar1) {
    return 1;
  }
  uVar4 = (uint)CONCAT11(puVar10[2],puVar10[3]);
  *(ushort *)(iVar8 + 0x96) = CONCAT11(puVar10[2],puVar10[3]);
  uVar2 = CONCAT11(puVar10[4],puVar10[5]);
  *(ushort *)(iVar8 + 0x98) = uVar2;
  uVar6 = (uint)(byte)puVar10[7] << 0x10 | (uint)(byte)puVar10[6] << 0x18 | (uint)(byte)puVar10[9] |
          (uint)(byte)puVar10[8] << 8;
  *(uint *)(iVar8 + 0x9c) = uVar6;
  *(ushort *)(iVar8 + 0xa0) = CONCAT11(puVar10[10],puVar10[0xb]);
  if (uVar1 == 0) {
    param_1[1] = iVar7 + -1;
  }
  *(uint *)(iVar8 + 0x138) = uVar4;
  if (uVar1 == 1) {
    if (0xc < uVar4) {
      iVar3 = uVar4 - 0xd;
LAB_ram_02e0273e:
      *(int *)(iVar8 + 0x138) = iVar3;
      if (*(uint *)(iVar8 + 0x138) < 0x200001) {
        if (*(uint *)(iVar8 + 0x138) == 0) {
          iVar3 = *(int *)(iVar8 + 0x4c) + 1;
          goto LAB_ram_02e0275a;
        }
      }
      else {
        iVar3 = *(int *)(iVar8 + 0x4c) + 0x14;
LAB_ram_02e0275a:
        *(int *)(iVar8 + 0x4c) = iVar3;
      }
      if (0x13 < *(uint *)(iVar8 + 0x4c)) {
        return 0;
      }
      if (uVar6 <= *(uint *)(iVar8 + 0x5c)) {
        if ((uint)uVar2 == *(uint *)(iVar8 + 0x140)) {
          if ((*(uint *)(iVar8 + -0x8c) & 0x22) == 0) {
            *(code **)(iVar8 + 8) = FUN_ram_02e01e28;
            FUN_ram_02e6869e("[RMF]drop video\n");
          }
          else if (uVar6 < *(uint *)(iVar8 + 0x54)) {
            *(code **)(iVar8 + 8) = FUN_ram_02e01e28;
            if (((*(uint *)(iVar8 + -0x8c) >> 4 & 1) != 0) && (*(char *)(iVar8 + 0x448) != '\0')) {
              FUN_ram_02d7e2cc(*(undefined4 *)(iVar8 + 0x10c),1,
                               (ulonglong)*(uint *)(iVar8 + 0x68) * 0x5a);
              *(undefined1 *)(iVar8 + 0x448) = 0;
            }
          }
          else {
            *(code **)(iVar8 + 8) = FUN_ram_02e024f2;
            FUN_ram_02d7e290(*(undefined4 *)(iVar8 + 0x108),1,(ulonglong)uVar6 * 0x5a);
            FUN_ram_02d7e336(*(undefined4 *)(iVar8 + 0x108),*(undefined4 *)(iVar8 + 0x138),0);
          }
        }
        else {
          if (((uint)uVar2 == *(uint *)(iVar8 + 0x13c)) &&
             ((*(uint *)(iVar8 + -0x8c) >> 4 & 1) != 0)) {
            if (*(short *)(iVar8 + 0x1c8) == 0x180) {
              uVar4 = *(uint *)(iVar8 + 0x68);
            }
            else {
              uVar4 = *(uint *)(iVar8 + 0x58);
              if (*(char *)(iVar8 + 0x448) != '\0') {
                FUN_ram_02d7e2cc(*(undefined4 *)(iVar8 + 0x10c),1,
                                 (ulonglong)*(uint *)(iVar8 + 0x68) * 0x5a);
                *(undefined1 *)(iVar8 + 0x448) = 0;
              }
            }
            if (uVar4 <= *(uint *)(iVar8 + 0x9c)) {
              *(code **)(iVar8 + 8) = FUN_ram_02e01f06;
              FUN_ram_02d7e290(*(undefined4 *)(iVar8 + 0x10c),1,
                               (ulonglong)*(uint *)(iVar8 + 0x9c) * 0x5a);
              FUN_ram_02d7e336(*(undefined4 *)(iVar8 + 0x10c),*(undefined4 *)(iVar8 + 0x138),1);
              FUN_ram_02d7e37c(*(undefined4 *)(iVar8 + 0x10c),*(ushort *)(iVar8 + 0xa0) >> 1 & 1);
              return 1;
            }
          }
          *(code **)(iVar8 + 8) = FUN_ram_02e01e28;
        }
        return 1;
      }
      FUN_ram_02e6869e("\npkt pts: %d, total: %d\n",uVar6);
      iVar3 = *(int *)(iVar8 + 0x4c) + 0x14;
      goto LAB_ram_02e02784;
    }
  }
  else if (0xb < uVar4) {
    iVar3 = uVar4 - 0xc;
    goto LAB_ram_02e0273e;
  }
  iVar3 = 0x14;
LAB_ram_02e02784:
  *(int *)(iVar8 + 0x4c) = iVar3;
  return 0;
}
