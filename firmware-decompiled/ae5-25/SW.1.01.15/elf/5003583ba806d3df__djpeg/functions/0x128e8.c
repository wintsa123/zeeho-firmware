// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，操作全局量 LAB_00012978、LAB_00012a02，根据条件分支处理，包含循环遍历。
// 名称：FUN_000128e8
// 地址：0x128e8
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_000128e8(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;

  iVar12 = *(int *)(param_1 + 0x70);
  pbVar9 = (byte *)**(undefined4 **)(param_2 + 0x10);
  if (iVar12 != 0) {
    pbVar10 = pbVar9;
    do {
      uVar2 = *(uint *)(param_2 + 0x28);
      pbVar11 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar7 = *(int *)(param_2 + 0x1c) + uVar2;
      *(uint *)(param_2 + 0x28) = uVar7;
      uVar2 = (uint)bVar1 << (uVar2 & 0xff) | *(uint *)(param_2 + 0x24);
      *(uint *)(param_2 + 0x24) = uVar2;
      if (7 < (int)uVar7) {
        iVar5 = *(int *)(param_2 + 0x38);
        do {
          while( true ) {
            iVar3 = iVar5 + 1;
            *(int *)(param_2 + 0x38) = iVar3;
            *(char *)(param_2 + iVar3 + 0x3c) = (char)uVar2;
            if (iVar3 < 0xff) break;
            *(char *)(param_2 + 0x3c) = (char)iVar3;
            *(size_t *)(param_2 + 0x38) = iVar5 + 2U;
            sVar4 = fwrite((void *)(param_2 + 0x3c),1,iVar5 + 2U,*(FILE **)(param_2 + 0xc));
            if (sVar4 != *(size_t *)(param_2 + 0x38)) {
              puVar8 = (undefined4 *)**(int **)(param_2 + 0x18);
              puVar8[5] = 0x25;
              (*(code *)*puVar8)();
            }
            *(undefined4 *)(param_2 + 0x38) = 0;
            uVar7 = *(int *)(param_2 + 0x28) - 8;
            uVar2 = *(int *)(param_2 + 0x24) >> 8;
            *(uint *)(param_2 + 0x24) = uVar2;
            *(uint *)(param_2 + 0x28) = uVar7;
            iVar5 = 0;
            if ((int)uVar7 < 8) goto LAB_00012978;
          }
          uVar7 = uVar7 - 8;
          uVar2 = (int)uVar2 >> 8;
          *(uint *)(param_2 + 0x24) = uVar2;
          *(uint *)(param_2 + 0x28) = uVar7;
          iVar5 = iVar3;
        } while (7 < (int)uVar7);
      }
LAB_00012978:
      if (*(int *)(param_2 + 0x34) < *(int *)(param_2 + 0x20)) {
        *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 1;
      }
      else {
        iVar5 = *(int *)(param_2 + 0x2c);
        iVar3 = uVar7 + *(int *)(param_2 + 0x1c);
        uVar2 = uVar2 | iVar5 << (uVar7 & 0xff);
        *(uint *)(param_2 + 0x24) = uVar2;
        *(int *)(param_2 + 0x28) = iVar3;
        if (7 < iVar3) {
          iVar5 = *(int *)(param_2 + 0x38);
          do {
            while( true ) {
              iVar6 = iVar5 + 1;
              *(int *)(param_2 + 0x38) = iVar6;
              *(char *)(param_2 + iVar6 + 0x3c) = (char)uVar2;
              if (iVar6 < 0xff) break;
              *(char *)(param_2 + 0x3c) = (char)iVar6;
              *(size_t *)(param_2 + 0x38) = iVar5 + 2U;
              sVar4 = fwrite((void *)(param_2 + 0x3c),1,iVar5 + 2U,*(FILE **)(param_2 + 0xc));
              if (sVar4 != *(size_t *)(param_2 + 0x38)) {
                puVar8 = (undefined4 *)**(int **)(param_2 + 0x18);
                puVar8[5] = 0x25;
                (*(code *)*puVar8)();
              }
              *(undefined4 *)(param_2 + 0x38) = 0;
              iVar3 = *(int *)(param_2 + 0x28) + -8;
              uVar2 = *(int *)(param_2 + 0x24) >> 8;
              *(uint *)(param_2 + 0x24) = uVar2;
              *(int *)(param_2 + 0x28) = iVar3;
              iVar5 = 0;
              if (iVar3 < 8) goto LAB_00012a02;
            }
            iVar3 = iVar3 + -8;
            uVar2 = (int)uVar2 >> 8;
            *(uint *)(param_2 + 0x24) = uVar2;
            *(int *)(param_2 + 0x28) = iVar3;
            iVar5 = iVar6;
          } while (7 < iVar3);
LAB_00012a02:
          iVar5 = *(int *)(param_2 + 0x2c);
        }
        *(int *)(param_2 + 0x34) = iVar5 + 2;
      }
      pbVar10 = pbVar11;
    } while (pbVar11 != pbVar9 + iVar12);
  }
  return;
}
