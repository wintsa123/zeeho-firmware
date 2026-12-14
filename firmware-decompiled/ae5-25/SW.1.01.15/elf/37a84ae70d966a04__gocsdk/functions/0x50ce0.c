// 功能：实现 BlockedStep：处理相关业务逻辑；调用 webrtc::intelligibility::VarianceArray::BlockedStep、FUN_00050cb8、FUN_00088518、FUN_00087e1c、FUN_00050c8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BlockedStep
// 地址：0x50ce0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::intelligibility::VarianceArray::BlockedStep(std::complex<float> const*, bool) */

void webrtc::intelligibility::VarianceArray::BlockedStep(complex *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;

  iVar3 = *(int *)(param_1 + 0x34);
  uVar11 = *(int *)(param_1 + 0x30) + 1U;
  if (*(uint *)(param_1 + 0x28) <= *(int *)(param_1 + 0x30) + 1U) {
    uVar11 = *(uint *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    pfVar10 = (float *)(param_2 + 4);
    uVar9 = 0;
    do {
      iVar1 = uVar9 * 8;
      iVar2 = uVar9 * 4;
      FUN_00050cb8(pfVar10[-1],*pfVar10,iVar3 + 1,*(int *)(param_1 + 8) + iVar1);
      FUN_00088518(pfVar10[-1],*pfVar10,pfVar10[-1],-*pfVar10);
      FUN_00050cb8(*(int *)(param_1 + 0x34) + 1,*(int *)(param_1 + 0xc) + iVar1);
      FUN_00087e1c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28));
      iVar3 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(param_1 + 0xc);
      iVar14 = *(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4);
      puVar16 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4) + extraout_r1 * 8);
      *puVar16 = *(undefined4 *)(iVar3 + iVar1);
      puVar7 = (undefined4 *)(iVar6 + iVar1);
      puVar4 = (undefined4 *)(iVar14 + extraout_r1 * 8);
      iVar6 = *(int *)(param_1 + 4);
      iVar14 = *(int *)(param_1 + 0x1c);
      puVar16[1] = ((undefined4 *)(iVar3 + iVar1))[1];
      *puVar4 = *puVar7;
      puVar4[1] = puVar7[1];
      fVar17 = (float)FUN_00050c8c(*(undefined4 *)(iVar6 + iVar1),((undefined4 *)(iVar6 + iVar1))[1]
                                   ,*puVar7,puVar7[1],uVar11);
      uVar19 = FUN_00050c8c(*(undefined4 *)(*(int *)param_1 + iVar1),
                            ((undefined4 *)(*(int *)param_1 + iVar1))[1],
                            *(undefined4 *)(*(int *)(param_1 + 8) + iVar1),
                            ((undefined4 *)(*(int *)(param_1 + 8) + iVar1))[1],uVar11);
      uVar20 = FUN_00050c8c(*(undefined4 *)(*(int *)param_1 + iVar1),
                            ((undefined4 *)(*(int *)param_1 + iVar1))[1],
                            *(undefined4 *)(*(int *)(param_1 + 8) + iVar1),
                            ((undefined4 *)(*(int *)(param_1 + 8) + iVar1))[1],uVar11);
      fVar18 = (float)FUN_00088518((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                                   -(float)((ulonglong)uVar20 >> 0x20));
      iVar3 = *(int *)(param_1 + 0x34);
      *(float *)(iVar14 + iVar2) = fVar17 - fVar18;
      if (iVar3 == 9) {
        uVar8 = *(uint *)(param_1 + 0x30);
        iVar6 = *(int *)(param_1 + 8);
        iVar14 = *(int *)(param_1 + 0xc);
        uVar13 = *(uint *)(param_1 + 0x28);
        if (uVar8 < *(uint *)(param_1 + 0x28)) {
          uVar13 = uVar8;
        }
        iVar12 = *(int *)param_1;
        iVar15 = *(int *)(param_1 + 4);
        *(undefined4 *)(iVar6 + iVar1) = 0;
        ((undefined4 *)(iVar6 + iVar1))[1] = 0;
        *(undefined4 *)(iVar14 + iVar1) = 0;
        ((undefined4 *)(iVar14 + iVar1))[1] = 0;
        *(undefined4 *)(iVar12 + iVar1) = 0;
        ((undefined4 *)(iVar12 + iVar1))[1] = 0;
        *(undefined4 *)(iVar15 + iVar1) = 0;
        ((undefined4 *)(iVar15 + iVar1))[1] = 0;
        if (uVar13 != 0) {
          uVar13 = 0;
          while( true ) {
            iVar3 = uVar13 * 8;
            uVar13 = uVar13 + 1;
            puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2) + iVar3);
            FUN_00050cb8(*puVar4,puVar4[1],uVar13,iVar12 + iVar1);
            puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar2) + iVar3);
            FUN_00050cb8(*puVar4,puVar4[1],uVar13,*(int *)(param_1 + 4) + iVar1);
            uVar8 = *(uint *)(param_1 + 0x30);
            uVar5 = *(uint *)(param_1 + 0x28);
            if (uVar8 < *(uint *)(param_1 + 0x28)) {
              uVar5 = uVar8;
            }
            if (uVar5 <= uVar13) break;
            iVar12 = *(int *)param_1;
          }
          iVar3 = *(int *)(param_1 + 0x34);
        }
        *(uint *)(param_1 + 0x30) = uVar8 + 1;
      }
      uVar9 = uVar9 + 1;
      pfVar10 = pfVar10 + 2;
    } while (uVar9 < *(uint *)(param_1 + 0x24));
  }
  if (iVar3 + 1 == 10) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    *(int *)(param_1 + 0x34) = iVar3 + 1;
  }
  return;
}
