// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004e6e4、FUN_0003bdd0、memcpy，操作全局量 LAB_00029e4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029cf4
// 地址：0x29cf4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00029cf4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar4 = param_1[0x52];
  if (iVar4 == 1) {
    iVar5 = param_1[0x53];
    uVar1 = *(undefined4 *)(iVar5 + 0x20);
    *(undefined8 *)(param_1 + 0x57) = *(undefined8 *)(iVar5 + 0x1c);
    *(undefined8 *)(iVar5 + 0x34) = 0x100000001;
    iVar12 = *(int *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0x3c) = 1;
    *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(iVar5 + 0x44) = 1;
    FUN_0004e6e4(uVar1,iVar12,*(undefined4 *)(iVar5 + 0x24),1,param_4);
    iVar4 = extraout_r1_01;
    if (extraout_r1_01 == 0) {
      iVar4 = iVar12;
    }
    *(int *)(iVar5 + 0x48) = iVar4;
    param_1[0x59] = 1;
    param_1[0x5a] = 0;
  }
  else {
    if (3 < iVar4 - 1U) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x1a;
      puVar6[6] = iVar4;
      puVar6[7] = 4;
      (*(code *)*puVar6)();
    }
    iVar4 = FUN_0003bdd0(param_1[7],param_1[0x4d] << 3);
    param_1[0x57] = iVar4;
    iVar4 = FUN_0003bdd0(param_1[8],param_1[0x4e] << 3);
    iVar5 = 0;
    param_1[0x58] = iVar4;
    param_1[0x59] = 0;
    if (param_1[0x52] < 1) goto LAB_00029e4c;
    iVar12 = 0;
    iVar4 = 0;
    piVar10 = param_1 + 0x53;
    while( true ) {
      iVar9 = *piVar10;
      iVar13 = *(int *)(iVar9 + 8);
      iVar11 = *(int *)(iVar9 + 0xc);
      iVar8 = iVar11 * iVar13;
      *(int *)(iVar9 + 0x34) = iVar13;
      iVar3 = iVar13 * *(int *)(iVar9 + 0x24);
      *(int *)(iVar9 + 0x38) = iVar11;
      *(int *)(iVar9 + 0x3c) = iVar8;
      *(int *)(iVar9 + 0x40) = iVar3;
      FUN_0004e6e4(*(undefined4 *)(iVar9 + 0x1c),iVar13,iVar3,iVar5,param_4);
      if (extraout_r1 != 0) {
        iVar13 = extraout_r1;
      }
      *(int *)(iVar9 + 0x44) = iVar13;
      FUN_0004e6e4(*(undefined4 *)(iVar9 + 0x20),iVar11);
      iVar5 = extraout_r1_00;
      if (extraout_r1_00 == 0) {
        iVar5 = iVar11;
      }
      *(int *)(iVar9 + 0x48) = iVar5;
      if (10 < iVar12 + iVar8) {
        puVar6 = (undefined4 *)*param_1;
        puVar6[5] = 0xd;
        (*(code *)*puVar6)(param_1);
      }
      if (0 < iVar8) {
        iVar5 = param_1[0x59];
        param_1[iVar5 + 0x5a] = iVar4;
        if ((((((0 < iVar8 + -1) && (param_1[iVar5 + 0x5b] = iVar4, 2 < iVar8)) &&
              (param_1[iVar5 + 0x5c] = iVar4, 3 < iVar8)) &&
             ((param_1[iVar5 + 0x5d] = iVar4, 4 < iVar8 &&
              (param_1[iVar5 + 0x5e] = iVar4, 5 < iVar8)))) &&
            ((param_1[iVar5 + 0x5f] = iVar4, 6 < iVar8 &&
             ((param_1[iVar5 + 0x60] = iVar4, 7 < iVar8 &&
              (param_1[iVar5 + 0x61] = iVar4, 8 < iVar8)))))) &&
           (param_1[iVar5 + 0x62] = iVar4, 9 < iVar8)) {
          param_1[iVar5 + 99] = iVar4;
        }
        param_1[0x59] = iVar8 + -1 + iVar5 + 1;
      }
      iVar5 = param_1[0x52];
      iVar4 = iVar4 + 1;
      if (iVar5 <= iVar4) break;
      iVar12 = param_1[0x59];
      piVar10 = piVar10 + 1;
    }
    if (iVar5 < 1) goto LAB_00029e4c;
    iVar5 = param_1[0x53];
  }
  if (*(int *)(iVar5 + 0x4c) == 0) {
    uVar7 = *(uint *)(iVar5 + 0x10);
    if ((3 < uVar7) || (param_1[uVar7 + 0x29] == 0)) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x34;
      puVar6[6] = uVar7;
      (*(code *)*puVar6)(param_1);
    }
    pvVar2 = (void *)(**(code **)param_1[1])(param_1,1,0x84);
    memcpy(pvVar2,(void *)param_1[uVar7 + 0x29],0x84);
    *(void **)(iVar5 + 0x4c) = pvVar2;
  }
  iVar4 = param_1[0x52];
  if (1 < iVar4) {
    iVar5 = param_1[0x54];
    if (*(int *)(iVar5 + 0x4c) == 0) {
      uVar7 = *(uint *)(iVar5 + 0x10);
      if ((3 < uVar7) || (param_1[uVar7 + 0x29] == 0)) {
        puVar6 = (undefined4 *)*param_1;
        puVar6[5] = 0x34;
        puVar6[6] = uVar7;
        (*(code *)*puVar6)(param_1);
      }
      pvVar2 = (void *)(**(code **)param_1[1])(param_1,1,0x84);
      memcpy(pvVar2,(void *)param_1[uVar7 + 0x29],0x84);
      iVar4 = param_1[0x52];
      *(void **)(iVar5 + 0x4c) = pvVar2;
    }
    if (2 < iVar4) {
      iVar5 = param_1[0x55];
      if (*(int *)(iVar5 + 0x4c) == 0) {
        uVar7 = *(uint *)(iVar5 + 0x10);
        if ((3 < uVar7) || (param_1[uVar7 + 0x29] == 0)) {
          puVar6 = (undefined4 *)*param_1;
          puVar6[5] = 0x34;
          puVar6[6] = uVar7;
          (*(code *)*puVar6)(param_1);
        }
        pvVar2 = (void *)(**(code **)param_1[1])(param_1,1,0x84);
        memcpy(pvVar2,(void *)param_1[uVar7 + 0x29],0x84);
        iVar4 = param_1[0x52];
        *(void **)(iVar5 + 0x4c) = pvVar2;
      }
      if ((3 < iVar4) && (iVar4 = param_1[0x56], *(int *)(iVar4 + 0x4c) == 0)) {
        uVar7 = *(uint *)(iVar4 + 0x10);
        if ((3 < uVar7) || (param_1[uVar7 + 0x29] == 0)) {
          puVar6 = (undefined4 *)*param_1;
          puVar6[5] = 0x34;
          puVar6[6] = uVar7;
          (*(code *)*puVar6)(param_1);
        }
        pvVar2 = (void *)(**(code **)param_1[1])(param_1,1,0x84);
        memcpy(pvVar2,(void *)param_1[uVar7 + 0x29],0x84);
        *(void **)(iVar4 + 0x4c) = pvVar2;
      }
    }
  }
LAB_00029e4c:
  (**(code **)param_1[0x6f])(param_1);
  (**(code **)param_1[0x6b])(param_1);
  *(undefined4 *)param_1[0x6d] = *(undefined4 *)(param_1[0x6b] + 4);
  return;
}
