// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b104、jdiv_round_up，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b3f8
// 地址：0x2b3f8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int FUN_0002b3f8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar8 = param_1[0x6d];
  if (*(int *)(iVar8 + 0x14) != 0) {
    return 2;
  }
  iVar1 = (**(code **)(param_1[0x6e] + 4))();
  if (iVar1 == 1) {
    if (*(int *)(iVar8 + 0x18) == 0) {
      if (*(int *)(iVar8 + 0x10) == 0) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x23;
        (*(code *)*puVar5)(param_1);
      }
      FUN_0002b104(param_1);
      return 1;
    }
    if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
      puVar5 = (undefined4 *)*param_1;
      *(undefined8 *)(puVar5 + 5) = 0xffdc00000029;
      (*(code *)*puVar5)(param_1);
    }
    iVar6 = param_1[0x35];
    if (iVar6 != 8) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0xf;
      puVar5[6] = iVar6;
      (*(code *)*puVar5)(param_1);
    }
    iVar6 = param_1[9];
    if (10 < iVar6) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x1a;
      puVar5[6] = iVar6;
      puVar5[7] = 10;
      (*(code *)*puVar5)(param_1);
      iVar6 = param_1[9];
    }
    iVar9 = param_1[0x36];
    param_1[0x4d] = 1;
    param_1[0x4e] = 1;
    if (iVar6 < 1) {
      iVar7 = 1;
      param_1[0x4f] = 8;
    }
    else {
      iVar7 = 1;
      iVar10 = 0;
      iVar3 = 1;
      do {
        iVar4 = *(int *)(iVar9 + 8);
        iVar10 = iVar10 + 1;
        if ((3 < iVar4 - 1U) || (iVar11 = *(int *)(iVar9 + 0xc), 3 < iVar11 - 1U)) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x12;
          (*(code *)*puVar5)(param_1);
          iVar4 = *(int *)(iVar9 + 8);
          iVar11 = *(int *)(iVar9 + 0xc);
          iVar3 = param_1[0x4d];
          iVar7 = param_1[0x4e];
          iVar6 = param_1[9];
        }
        iVar9 = iVar9 + 0x54;
        if (iVar3 < iVar4) {
          iVar3 = iVar4;
        }
        param_1[0x4d] = iVar3;
        if (iVar7 < iVar11) {
          iVar7 = iVar11;
        }
        param_1[0x4e] = iVar7;
      } while (iVar10 < iVar6);
      param_1[0x4f] = 8;
      if (0 < iVar6) {
        iVar6 = 0;
        iVar9 = param_1[0x36];
        while( true ) {
          *(undefined4 *)(iVar9 + 0x24) = 8;
          uVar2 = jdiv_round_up(*(int *)(iVar9 + 8) * param_1[7],iVar3 << 3);
          *(undefined4 *)(iVar9 + 0x1c) = uVar2;
          uVar2 = jdiv_round_up(*(int *)(iVar9 + 0xc) * param_1[8],param_1[0x4e] << 3);
          iVar10 = param_1[0x69] + iVar6 * 4;
          iVar6 = iVar6 + 1;
          *(undefined4 *)(iVar9 + 0x20) = uVar2;
          iVar7 = param_1[7];
          iVar3 = param_1[0x4d];
          *(undefined4 *)(iVar10 + 0x14) = 0;
          *(int *)(iVar10 + 0x24) = *(int *)(iVar9 + 0x1c) + -1;
          uVar2 = jdiv_round_up(*(int *)(iVar9 + 8) * iVar7,iVar3);
          *(undefined4 *)(iVar9 + 0x28) = uVar2;
          uVar2 = jdiv_round_up(*(int *)(iVar9 + 0xc) * param_1[8],param_1[0x4e]);
          *(undefined4 *)(iVar9 + 0x2c) = uVar2;
          *(undefined4 *)(iVar9 + 0x30) = 1;
          iVar7 = param_1[9];
          *(undefined4 *)(iVar9 + 0x4c) = 0;
          if (iVar7 <= iVar6) break;
          iVar3 = param_1[0x4d];
          iVar9 = iVar9 + 0x54;
        }
        iVar7 = param_1[0x4e];
      }
    }
    iVar6 = jdiv_round_up(param_1[8],iVar7 << 3);
    param_1[0x50] = iVar6;
    if ((param_1[0x52] < param_1[9]) || (param_1[0x37] != 0)) {
      *(undefined4 *)(param_1[0x6d] + 0x10) = 1;
    }
    else {
      *(undefined4 *)(param_1[0x6d] + 0x10) = 0;
    }
    *(undefined4 *)(iVar8 + 0x18) = 0;
  }
  else if (iVar1 == 2) {
    *(undefined4 *)(iVar8 + 0x14) = 1;
    if (*(int *)(iVar8 + 0x18) == 0) {
      if (param_1[0x26] <= param_1[0x24]) {
        return 2;
      }
      param_1[0x26] = param_1[0x24];
    }
    else {
      if (*(int *)(param_1[0x6e] + 0x10) == 0) {
        return 2;
      }
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x3b;
      (*(code *)*puVar5)(param_1);
    }
  }
  return iVar1;
}
