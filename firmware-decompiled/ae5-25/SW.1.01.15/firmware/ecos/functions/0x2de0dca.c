// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02de0da6、FUN_ram_02e6c046，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de0dca
// 地址：0x2de0dca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de0dca(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint local_48;
  int local_44;
  byte local_40 [4];
  int local_3c;
  undefined3 local_38;
  undefined1 uStack_35;
  undefined1 local_34;

  iVar7 = param_1[3];
  iVar8 = iVar7 + -0xd8;
  local_40[0] = 0;
  local_40[1] = 1;
  local_40[2] = 2;
  local_40[3] = 4;
  iVar12 = param_1[1];
  iVar14 = param_1[2];
  iVar6 = (int)*(short *)(iVar7 + 0x900);
  local_3c = 0;
  if (*(int *)(iVar7 + 0x910) == 0) {
    if (*(int *)(iVar7 + 0x980) == 0) {
      if (*(int *)(iVar7 + 0x984) == 0) {
        *(undefined1 *)(iVar7 + 0x9b2) = 4;
        *(undefined1 *)(iVar7 + 0x9b3) = 0;
        while( true ) {
          for (; iVar6 < (int)((uint)*(byte *)(iVar7 + 0x9b3) + (uint)*(byte *)(iVar7 + 0x9b2));
              iVar6 = iVar6 + 1) {
            if (iVar14 <= iVar12) {
              *(short *)(iVar7 + 0x900) = (short)iVar6;
              param_1[1] = iVar12;
              return 0;
            }
            puVar3 = (undefined1 *)(*param_1 + iVar12);
            iVar12 = iVar12 + 1;
            *(undefined1 *)(iVar8 + iVar6 + 0x8b8) = *puVar3;
          }
          *(short *)(iVar7 + 0x900) = (short)iVar6;
          param_1[1] = iVar12;
          if (iVar14 <= iVar12) break;
          iVar5 = 3;
          if (*(char *)(iVar7 + 0x7e0) != -0x7e) {
            iVar5 = 0;
          }
          bVar1 = *(byte *)(iVar8 + iVar5 + 0x8b8);
          uVar10 = (uint)local_40[bVar1 >> 1 & 3];
          uVar9 = (uint)local_40[bVar1 >> 3 & 3];
          uVar13 = (uint)local_40[bVar1 >> 5 & 3];
          uVar4 = (8 - (uint)*(byte *)(iVar7 + 0x9b2)) + iVar5 + (bVar1 & 1) + uVar10 + uVar9 +
                  uVar13;
          *(char *)(iVar7 + 0x9b3) = (char)uVar4;
          if ((int)((uVar4 & 0xff) + (uint)*(byte *)(iVar7 + 0x9b2)) <= iVar6) {
            uVar4 = *(uint *)(iVar7 + 0x6c);
            puVar11 = (undefined4 *)(iVar7 + 0x7e0);
            *(uint *)(iVar7 + 0x958) = uVar4;
            *(undefined1 *)(iVar7 + 0x9ae) = 0;
            *(undefined4 *)(iVar7 + 0x980) = 0;
            *(undefined4 *)(iVar7 + 0x95c) = 0;
            *(undefined1 *)(iVar7 + 0x9ae) = *(undefined1 *)((int)puVar11 + iVar5 + 1);
            local_48 = 0;
            FUN_ram_02d10ba6(&local_48,(int)puVar11 + iVar5 + 2,uVar13);
            *(undefined4 *)(iVar7 + 0x984) = 0;
            iVar6 = iVar5 + 2 + uVar13;
            if ((uVar13 != 0) && (local_48 != 0)) {
              *(uint *)(iVar7 + 0x958) = local_48;
              *(undefined4 *)(iVar7 + 0x95c) = 0;
              if (local_48 < uVar4) {
                *(uint *)(iVar7 + 0x984) = uVar4 - local_48;
              }
            }
            local_48 = 0;
            FUN_ram_02d10ba6(&local_48,(int)puVar11 + iVar6,uVar10);
            iVar6 = iVar6 + uVar10;
            iVar12 = uVar9 + iVar6;
            FUN_ram_02d10ba6(iVar7 + 0x980,(int)puVar11 + iVar6,uVar9);
            local_44 = *(int *)((int)puVar11 + iVar12);
            puVar3 = (undefined1 *)(iVar12 + 4 + (int)puVar11);
            *(undefined2 *)(iVar7 + 0x9ac) = 0;
            *(undefined1 *)(iVar7 + 0x9ac) = *puVar3;
            *(undefined1 *)(iVar7 + 0x9ad) = puVar3[1];
            if (*(char *)(iVar7 + 0x3d0) != *(char *)(iVar7 + 0x9ae)) {
              FUN_ram_02de0da6(iVar8,&local_3c);
              if (local_3c == 0) {
                *(undefined4 *)(iVar7 + 0xa04) = 1;
                *(undefined4 *)(iVar7 + 0xa08) = *(undefined4 *)(iVar7 + 0x948);
                *(undefined4 *)(iVar7 + 0xa0c) = *(undefined4 *)(iVar7 + 0x94c);
                *(int *)(iVar7 + 0x908) = *(int *)(iVar7 + 0x908) + 0x1e;
                return 0;
              }
              return 0;
            }
            local_34 = *(undefined1 *)(iVar7 + 0x7e4);
            _local_38 = CONCAT13(*(undefined1 *)(iVar7 + 0x9f8),(int3)*puVar11);
            iVar6 = FUN_ram_02e6c046((undefined4 *)(iVar7 + 0x9f5),&local_38,5);
            if (iVar6 == 0) {
              *(int *)(iVar7 + 0x9fc) = *(int *)(iVar7 + 0x9fc) + 1;
            }
            else {
              *(undefined4 *)(iVar7 + 0x9fc) = 0;
              *(undefined4 *)(iVar7 + 0x9f5) = *puVar11;
              *(undefined1 *)(iVar7 + 0x9f9) = *(undefined1 *)(iVar7 + 0x7e4);
            }
            if (*(int *)(iVar7 + 0x9fc) == 3) {
              *(undefined4 *)(iVar7 + 0x9f0) = *puVar11;
              *(undefined1 *)(iVar7 + 0x9f4) = *(undefined1 *)(iVar7 + 0x7e4);
            }
            iVar6 = iVar12 + 6;
            *(undefined1 *)(iVar7 + 0x9b0) = 1;
            *(code **)(iVar7 + 8) = FUN_ram_02de015c;
            if ((bVar1 & 1) != 0) {
              pbVar2 = (byte *)((int)puVar11 + iVar6);
              iVar6 = iVar12 + 7;
              bVar1 = local_40[*pbVar2 >> 6];
              *(byte *)(iVar7 + 0x9b0) = *pbVar2 & 0x3f;
              *(byte *)(iVar7 + 0x9b1) = bVar1;
              *(undefined4 *)(iVar7 + 2000) = *(undefined4 *)(iVar7 + 0x7cc);
              *(code **)(iVar7 + 0x7cc) = FUN_ram_02de05aa;
              *(code **)(iVar7 + 8) = FUN_ram_02de05aa;
            }
            if ((*(int *)(iVar7 + 0x94c) == 0 && *(int *)(iVar7 + 0x948) == 0) && (local_44 != 0)) {
              *(int *)(iVar7 + 0xa20) = local_44;
              *(undefined4 *)(iVar7 + 0xa24) = 0;
              *(undefined1 *)(iVar7 + 0xa28) = 0;
            }
            *(undefined1 *)(iVar7 + 0x9b3) = 0;
            *(undefined2 *)(iVar7 + 0x900) = 0;
            uVar9 = *(uint *)(iVar7 + 0x958);
            uVar4 = uVar9 - iVar6;
            *(uint *)(iVar7 + 0x958) = uVar4;
            *(uint *)(iVar7 + 0x95c) = *(int *)(iVar7 + 0x95c) - (uint)(uVar9 < uVar4);
            return 1;
          }
        }
        return 0;
      }
      *(int *)(iVar7 + 0x904) = *(int *)(iVar7 + 0x984);
      *(undefined4 *)(iVar7 + 0x984) = 0;
    }
    else {
      *(int *)(iVar7 + 0x904) = *(int *)(iVar7 + 0x980);
      *(undefined4 *)(iVar7 + 0x980) = 0;
    }
  }
  else {
    *(int *)(iVar7 + 0x904) = *(int *)(iVar7 + 0x910);
    *(undefined4 *)(iVar7 + 0x910) = 0;
  }
  *(code **)(iVar7 + 8) = FUN_ram_02ddfbd0;
  return 1;
}
