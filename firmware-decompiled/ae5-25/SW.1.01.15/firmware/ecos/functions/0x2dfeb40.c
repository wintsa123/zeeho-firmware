// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfe842、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d1b5be、FUN_ram_02dfd52c，使用字符串 "<Index Init Error> Init fail idx1 "，并访问全局量 LAB_ram_02dfed5c，根据条件分支处理。
// 名称：FUN_ram_02dfeb40
// 地址：0x2dfeb40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfeb40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 *puVar13;

  FUN_ram_02dfe842();
  iVar1 = FUN_ram_02d1b476(0x1c000);
  *(int *)(param_1 + 0x1bc) = iVar1;
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x1c000);
    iVar1 = FUN_ram_02d1b476(0x6c);
    *(int *)(param_1 + 0x20c) = iVar1;
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x1bc) != 0) {
        FUN_ram_02d1b5be();
        *(undefined4 *)(param_1 + 0x1bc) = 0;
      }
    }
    else {
      FUN_ram_02d10b6c(iVar1,0,0x6c);
      iVar1 = *(int *)(param_1 + 0x20c);
      uVar2 = FUN_ram_02d1b476(0x10000);
      *(undefined4 *)(iVar1 + 0x68) = uVar2;
      iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x68);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x1bc) != 0) {
          FUN_ram_02d1b5be();
          *(undefined4 *)(param_1 + 0x1bc) = 0;
        }
        if (*(int *)(param_1 + 0x20c) == 0) {
          FUN_ram_02d1b5be(0);
          *(undefined4 *)(param_1 + 0x20c) = 0;
        }
      }
      else {
        FUN_ram_02d10b6c(iVar1,0,0x10000);
        if ((*(int *)(param_1 + 0x6b0) == 0) || (uVar3 = *(uint *)(param_1 + 0x5c), uVar3 == 0)) {
          uVar3 = 1;
        }
        uVar5 = uVar3 * 0xc + 4;
        *(uint *)(param_1 + 0x194) = 0x200 / uVar3;
        iVar12 = *(int *)(param_1 + 0x11c);
        puVar4 = *(uint **)(param_1 + 0x20c);
        iVar10 = *(int *)(param_1 + 0x1bc);
        uVar7 = 0x1c000 / uVar5 - 1;
        uVar8 = *(uint *)(param_1 + 0x1b0);
        puVar11 = (undefined4 *)(iVar12 + 0x1800);
        *(undefined4 **)(param_1 + 0x198) = puVar11;
        *(uint *)(param_1 + 0x1a0) = uVar5;
        *puVar4 = uVar7;
        iVar1 = iVar10 + uVar7 * 4;
        puVar4[1] = uVar8;
        *(int *)(param_1 + 0x1c0) = iVar1;
        *(int *)(param_1 + 0x1b8) = iVar1;
        *(undefined4 *)(param_1 + 0x1c4) = 0;
        *(int *)(param_1 + 0x1b4) = iVar10;
        puVar4[2] = 0;
        uVar7 = *(uint *)(param_1 + 0x48);
        if (((uVar7 & 0x10) == 0) && (uVar8 < uVar5 * 4)) {
          *(uint *)(param_1 + 0x48) = uVar7 & 0xfffffffb;
        }
        else {
          for (puVar9 = (undefined4 *)(param_1 + 0x1c8);
              puVar9 != (undefined4 *)(param_1 + (uVar3 + 0x72) * 4); puVar9 = puVar9 + 1) {
            *puVar9 = 0;
            puVar9[8] = 0;
          }
          puVar4[3] = 0;
          puVar4[0xd] = 1;
          puVar13 = (undefined1 *)(param_1 + 300);
          for (puVar6 = puVar4 + 0xe; puVar6 != puVar4 + uVar3 + 0xe; puVar6 = puVar6 + 1) {
            *puVar6 = 1;
            *puVar13 = 0;
            puVar13 = puVar13 + 0xc;
          }
          if (-1 < (int)uVar7) {
            *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x200;
          }
          uVar8 = 0;
          uVar5 = (uint)(*(int *)(param_1 + 0x220) << 8) / *puVar4;
          puVar4[0x16] = uVar5;
          puVar4[0x17] = uVar5;
          puVar6 = puVar4 + 5;
          do {
            iVar1 = uVar8 * 0xc;
            uVar8 = uVar8 + 1;
            *puVar6 = iVar12 + iVar1;
            puVar6 = puVar6 + 1;
          } while (uVar8 != uVar3);
          for (puVar9 = (undefined4 *)puVar4[5]; puVar9 < puVar11; puVar9 = puVar9 + 3) {
            puVar9[1] = 0;
            *puVar9 = 4;
            puVar9[2] = 0;
          }
          if ((uVar7 & 0x10) == 0) {
            if ((*(int *)(param_1 + 0x1ac) == 0) ||
               (iVar1 = FUN_ram_02dfd52c(param_1,param_2), iVar1 == 0)) goto LAB_ram_02dfed5c;
            FUN_ram_02e6869e("<Index Init Error> Init fail idx1\n");
            uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffb;
          }
          else {
            for (puVar13 = (undefined1 *)(param_1 + 0xa54);
                puVar13 != (undefined1 *)(uVar3 + 0xa54 + param_1); puVar13 = puVar13 + 1) {
              *puVar13 = 0;
            }
            iVar1 = FUN_ram_02dfdd08(param_1,param_2);
            if (iVar1 == 0) {
LAB_ram_02dfed5c:
              if (*(int *)(param_1 + 0x48) < 0) {
                FUN_ram_02e6869e("<Index Init Error> RETRY_IDX1\n");
                *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
                *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0x7fffffff;
              }
              if (*(int *)(param_1 + 0x6e0) != 1) {
                *(uint *)(param_1 + 0x680) =
                     (*(int *)(param_1 + 0x5e8) + *(uint *)(param_1 + 0x5e4) * 2) /
                     *(uint *)(param_1 + 0x5e4) << 1;
              }
              *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1bc);
              return 0;
            }
            FUN_ram_02e6869e("<Index Init Error> Init fail indx\n");
            uVar3 = *(uint *)(param_1 + 0x48) & 0xffffffef;
          }
          *(uint *)(param_1 + 0x48) = uVar3;
        }
      }
    }
  }
  return 1;
}
