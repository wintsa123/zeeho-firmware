// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b98034，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b97f7c
// 地址：0x41b97f7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b97f7c(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_28 [3];

  do {
    if (*(int *)(param_2 + 8) != -1) {
      return;
    }
    pfVar2 = (float *)(*(int *)(*(int *)(param_2 + 0xc) + 8) + *param_1 * 8);
    local_28[0] = *pfVar2;
    local_28[1] = pfVar2[1];
    fVar5 = *(float *)(param_2 + (param_3 & 1) * 4);
    fVar6 = local_28[param_3 & 1] - fVar5;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (1e-05 < fVar6) {
      if (fVar5 < local_28[param_3 & 1]) {
        bVar1 = false;
        goto LAB_41b98034;
      }
    }
    else {
      uVar3 = param_3 + 1 & 1;
      fVar5 = local_28[uVar3] - *(float *)(param_2 + uVar3 * 4);
      if (fVar5 < 0.0) {
        fVar5 = -fVar5;
      }
      if (fVar5 <= 1e-05) {
        if (param_1[1] < 0) {
          iVar4 = *(int *)(*(int *)(param_2 + 0x10) + 0x14);
          *(int *)(*(int *)(param_2 + 0x10) + 0x14) = iVar4 + 1;
          param_1[1] = iVar4;
        }
        *(int *)(param_2 + 8) = param_1[1];
        return;
      }
      bVar1 = true;
LAB_41b98034:
      if (param_1[2] != 0) {
        FUN_41b97f7c(param_1[2],param_2,param_3 + 1);
      }
      if (!bVar1) {
        return;
      }
    }
    param_1 = (int *)param_1[3];
    if (param_1 == (int *)0x0) {
      return;
    }
    param_3 = param_3 + 1;
  } while( true );
}
