// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9858c、FUN_41b98468、FUN_41b98544，操作全局量 LAB_41b97000、LAB_41b970f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b96fec
// 地址：0x41b96fec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b96fec(int param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

LAB_41b97000:
  if (0xc0 < (int)(param_2 - param_1)) {
    iVar2 = param_2 - 0xc;
    iVar4 = ((int)(param_2 - param_1) >> 2) * -0x55555555;
    if (param_3 != 0) {
      fVar7 = *(float *)(param_1 + 0x10);
      param_3 = param_3 + -1;
      iVar4 = (iVar4 >> 1) * 0xc + param_1;
      fVar9 = *(float *)(param_2 - 8);
      fVar8 = *(float *)(iVar4 + 4);
      if (fVar8 <= fVar7) {
        if (fVar7 < fVar9) goto LAB_41b970f8;
        if (fVar8 < fVar9) goto LAB_41b970aa;
      }
      else if (fVar9 <= fVar8) {
        if (fVar7 < fVar9) goto LAB_41b970aa;
LAB_41b970f8:
        iVar2 = param_1 + 0xc;
        goto LAB_41b970aa;
      }
      iVar2 = iVar4;
LAB_41b970aa:
      iVar4 = param_1 + 0x18;
      FUN_41b9858c(param_1,iVar2);
      uVar5 = param_2;
      do {
        uVar6 = iVar4 - 0xc;
        if (*(float *)(param_1 + 4) <= *(float *)(iVar4 + -8)) {
          do {
            pfVar1 = (float *)(uVar5 - 8);
            uVar5 = uVar5 - 0xc;
          } while (*(float *)(param_1 + 4) < *pfVar1);
          if (uVar5 <= uVar6) goto code_r0x41b970e0;
          FUN_41b9858c(uVar6,uVar5);
        }
        iVar4 = iVar4 + 0xc;
      } while( true );
    }
    iVar2 = iVar4 + -2 >> 1;
    local_38[0] = 0;
    while( true ) {
      puVar3 = (undefined4 *)(iVar2 * 0xc + param_1);
      local_34 = *puVar3;
      local_30 = puVar3[1];
      uStack_2c = puVar3[2];
      FUN_41b98468(param_1,iVar2,iVar4,local_34,local_30,uStack_2c,0);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    do {
      param_2 = param_2 - 0xc;
      FUN_41b98544(param_1,param_2,param_2,local_38);
    } while (0xc < (int)(param_2 - param_1));
  }
  return;
code_r0x41b970e0:
  FUN_41b96fec(uVar6,param_2,param_3);
  param_2 = uVar6;
  goto LAB_41b97000;
}
