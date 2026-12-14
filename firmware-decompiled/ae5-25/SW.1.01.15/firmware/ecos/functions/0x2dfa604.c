// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfa5a2、FUN_ram_02e1bf56、FUN_ram_02d114ec、FUN_ram_02e1beb8、FUN_ram_02e1bf86，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dfa604
// 地址：0x2dfa604
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfa604(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;

  iVar5 = param_1[3];
  iVar10 = param_1[1];
  iVar6 = iVar5 + -0xd8;
  iVar9 = param_1[2];
  uVar8 = *(uint *)(iVar5 + 0x4dc);
  uVar7 = iVar9 - iVar10;
  if (uVar8 == 0) {
    uVar8 = FUN_ram_02dfa5a2();
    *(uint *)(iVar5 + 0x420) = uVar8;
  }
  if (*(int *)(iVar5 + 0x420) == 1) {
    if (uVar8 <= uVar7) {
      *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + -1;
      param_1[1] = param_1[1] + 1;
    }
    else {
      *(int *)(iVar5 + 0x41c) = *(int *)(iVar5 + 0x41c) + -1;
    }
  }
  else {
    *(int *)(iVar5 + 0x52c) = iVar10 + *param_1;
    *(int *)(iVar5 + 0x8cc) =
         *(int *)(iVar5 + 0x1c8) + *(int *)(iVar5 + 900) * 100 + *(int *)(iVar5 + 0x924) * 0xf;
    iVar10 = iVar6 + *(int *)(iVar5 + 900) * 4;
    if (uVar8 <= uVar7) {
      uVar4 = *(uint *)(iVar10 + 0x4fc);
      for (uVar7 = uVar4; iVar10 = *(int *)(iVar5 + 0x8cc), uVar7 < uVar8 + uVar4; uVar7 = uVar7 + 1
          ) {
        *(undefined1 *)(iVar10 + uVar7) = *(undefined1 *)(*(int *)(iVar5 + 0x52c) + (uVar7 - uVar4))
        ;
        iVar10 = iVar6 + *(int *)(iVar5 + 900) * 4;
        *(int *)(iVar10 + 0x4fc) = *(int *)(iVar10 + 0x4fc) + 1;
      }
      iVar1 = *(int *)(iVar6 + *(int *)(iVar5 + 900) * 4 + 0x4fc) + -1;
      if (*(char *)(iVar10 + iVar1) == '\0') {
        *(undefined1 *)(iVar10 + iVar1) = 0xd;
      }
      iVar1 = *(int *)(iVar6 + *(int *)(iVar5 + 900) * 4 + 0x4fc);
      iVar10 = iVar1 + 4;
      do {
        *(undefined1 *)(*(int *)(iVar5 + 0x8cc) + iVar1) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar10);
      FUN_ram_02e1bf56(*(undefined4 *)(iVar5 + 0x8cc),uVar8 + uVar4,2);
      iVar1 = param_1[1];
      iVar3 = *(int *)(iVar5 + 0x924);
      iVar10 = *(int *)(iVar5 + 0x5c) - uVar8;
      *(int *)(iVar5 + 0x5c) = iVar10;
      param_1[1] = uVar8 + iVar1;
      *(int *)(iVar5 + 0x4dc) = iVar10;
      iVar10 = *(int *)(iVar5 + 0x1c4) + iVar3 * 800;
      iVar1 = iVar10 + *(int *)(iVar5 + 0x41c) * 8;
      uVar7 = *(uint *)(iVar1 + -0x10);
      uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x8c4) + 8);
      iVar6 = iVar6 + *(int *)(iVar5 + 900) * 4;
      *(int *)(iVar5 + 0x8d4) = iVar10;
      uVar2 = FUN_ram_02d114ec((ulonglong)uVar7 * 90000,uVar11,0);
      *(undefined4 *)(iVar6 + 0x538) = uVar2;
      uVar8 = *(uint *)(iVar1 + -0xc);
      uVar2 = FUN_ram_02d114ec((ulonglong)uVar8 * 90000,uVar11,0);
      *(undefined4 *)(iVar6 + 0x574) = uVar2;
      uVar12 = FUN_ram_02d114ec((ulonglong)uVar7 * 1000000000,uVar11,0);
      uVar13 = FUN_ram_02d114ec((ulonglong)uVar8 * 1000000000,uVar11,0);
      FUN_ram_02e1beb8(uVar12,uVar13);
      FUN_ram_02e1bf86();
      uVar7 = *(int *)(iVar5 + 900) + 1;
      uVar8 = 0;
      if (uVar7 < 0xf) {
        uVar8 = uVar7;
      }
      *(uint *)(iVar5 + 900) = uVar8;
    }
    else {
      for (uVar8 = *(uint *)(iVar10 + 0x4fc); uVar8 < uVar7; uVar8 = uVar8 + 1) {
        *(undefined1 *)(*(int *)(iVar5 + 0x8cc) + uVar8) =
             *(undefined1 *)(*(int *)(iVar5 + 0x52c) + uVar8);
        iVar10 = iVar6 + *(int *)(iVar5 + 900) * 4;
        *(int *)(iVar10 + 0x4fc) = *(int *)(iVar10 + 0x4fc) + 1;
      }
      iVar10 = param_1[1];
      iVar6 = *(int *)(iVar5 + 0x5c) - uVar7;
      *(int *)(iVar5 + 0x5c) = iVar6;
      param_1[1] = uVar7 + iVar10;
      *(int *)(iVar5 + 0x4dc) = iVar6;
    }
  }
  return param_1[1] != iVar9;
}
