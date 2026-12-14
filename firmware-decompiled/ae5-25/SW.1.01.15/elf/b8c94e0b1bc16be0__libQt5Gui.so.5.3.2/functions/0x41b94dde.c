// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97e7a、FUN_41b94b90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b94dde
// 地址：0x41b94dde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b94dde(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined8 uVar10;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  if ((*(int *)(param_2 + 0x10) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
    iVar2 = *(int *)(param_3 + 0x14);
    iVar1 = 1;
    uVar10 = *(undefined8 *)(iVar2 + 0x10);
    fVar7 = (float)uVar10 + *(float *)(iVar2 + 0x18);
    fVar8 = (float)((ulonglong)uVar10 >> 0x20) + *(float *)(iVar2 + 0x1c);
    while( true ) {
      fVar9 = (float)uVar10;
      fVar11 = (float)((ulonglong)uVar10 >> 0x20);
      if (*(int *)(param_3 + 0x10) <= iVar1) break;
      fVar5 = *(float *)(iVar2 + 0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar2 + 0x20;
      fVar6 = *(float *)(iVar2 + 0x34);
      if (fVar5 <= fVar9) {
        uVar10 = CONCAT44(fVar11,fVar5);
      }
      fVar5 = fVar5 + *(float *)(iVar2 + 0x38);
      if (fVar6 <= (float)((ulonglong)uVar10 >> 0x20)) {
        uVar10 = CONCAT44(fVar6,(int)uVar10);
      }
      if (fVar7 < fVar5) {
        fVar7 = fVar5;
      }
      fVar6 = fVar6 + *(float *)(iVar2 + 0x3c);
      iVar2 = iVar3;
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
    }
    for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x10); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_2 + 0x14) + iVar2 * 0x20;
      if ((((*(float *)(iVar1 + 0x10) <= (fVar7 - fVar9) + fVar9) &&
           (fVar9 <= *(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 0x18))) &&
          (*(float *)(iVar1 + 0x14) <= (fVar8 - fVar11) + fVar11)) &&
         (fVar11 <= *(float *)(iVar1 + 0x14) + *(float *)(iVar1 + 0x1c))) {
        for (iVar3 = 0; iVar3 < *(int *)(param_3 + 0x10); iVar3 = iVar3 + 1) {
          iVar4 = *(int *)(param_3 + 0x14) + iVar3 * 0x20;
          if ((*(float *)(iVar1 + 0x10) <= *(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 0x18)) &&
             (*(float *)(iVar4 + 0x10) <= *(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 0x18))) {
            if ((*(float *)(iVar1 + 0x14) <= *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x1c)) &&
               (*(float *)(iVar4 + 0x14) <= *(float *)(iVar1 + 0x14) + *(float *)(iVar1 + 0x1c))) {
              FUN_41b97e7a(param_2,iVar2);
              local_58 = extraout_s0;
              local_54 = extraout_s1;
              local_50 = extraout_s2;
              local_4c = extraout_s3;
              FUN_41b97e7a(param_3,iVar3);
              local_48 = extraout_s0_00;
              local_44 = extraout_s1_00;
              local_40 = extraout_s2_00;
              local_3c = extraout_s3_00;
              iVar4 = FUN_41b94b90(param_1,&local_58,&local_48);
              if (iVar4 != 0) {
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
