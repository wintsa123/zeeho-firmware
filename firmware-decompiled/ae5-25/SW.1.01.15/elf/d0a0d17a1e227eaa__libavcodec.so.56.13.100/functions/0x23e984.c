// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0023e31c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0023e984
// 地址：0x23e984
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023e984(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double adStack_c8 [11];
  double adStack_70 [11];

  FUN_0023e31c(param_1,adStack_c8);
  FUN_0023e31c(param_1 + 8,adStack_70,param_3);
  if (param_3 != 0) {
    iVar1 = param_3 + -1;
    iVar5 = param_2 + param_3 * 8 + -4;
    dVar7 = adStack_70[param_3];
    dVar6 = adStack_70[iVar1];
    dVar8 = adStack_c8[iVar1];
    pfVar4 = (float *)(iVar5 + iVar1 * -4);
    iVar3 = param_3 + -2;
    dVar9 = dVar8 + adStack_c8[param_3];
    *(float *)(param_2 + iVar1 * 4) = (float)(((dVar7 - dVar6) + dVar9) * 0.5);
    *pfVar4 = (float)(((dVar6 - dVar7) + dVar9) * 0.5);
    if (iVar1 != 0) {
      dVar7 = adStack_70[iVar3];
      dVar9 = adStack_c8[iVar3];
      iVar2 = param_3 + -3;
      dVar8 = dVar9 + dVar8;
      *(float *)(param_2 + iVar3 * 4) = (float)(((dVar6 - dVar7) + dVar8) * 0.5);
      pfVar4[1] = (float)(((dVar7 - dVar6) + dVar8) * 0.5);
      if (iVar3 != 0) {
        dVar6 = adStack_70[iVar2];
        dVar8 = adStack_c8[iVar2];
        iVar3 = param_3 + -4;
        dVar9 = dVar9 + dVar8;
        *(float *)(param_2 + iVar2 * 4) = (float)(((dVar7 - dVar6) + dVar9) * 0.5);
        pfVar4[2] = (float)(((dVar6 - dVar7) + dVar9) * 0.5);
        if (iVar2 != 0) {
          dVar7 = adStack_70[iVar3];
          dVar9 = adStack_c8[iVar3];
          iVar2 = param_3 + -5;
          dVar8 = dVar8 + dVar9;
          *(float *)(param_2 + iVar3 * 4) = (float)(((dVar6 - dVar7) + dVar8) * 0.5);
          pfVar4[3] = (float)(((dVar7 - dVar6) + dVar8) * 0.5);
          if (iVar3 != 0) {
            dVar6 = adStack_70[iVar2];
            dVar8 = adStack_c8[iVar2];
            iVar3 = param_3 + -6;
            dVar9 = dVar9 + dVar8;
            *(float *)(param_2 + iVar2 * 4) = (float)(((dVar7 - dVar6) + dVar9) * 0.5);
            pfVar4[4] = (float)(((dVar6 - dVar7) + dVar9) * 0.5);
            if (iVar2 != 0) {
              dVar7 = adStack_70[iVar3];
              dVar9 = adStack_c8[iVar3];
              iVar2 = param_3 + -7;
              dVar8 = dVar8 + dVar9;
              *(float *)(param_2 + iVar3 * 4) = (float)(((dVar6 - dVar7) + dVar8) * 0.5);
              pfVar4[5] = (float)(((dVar7 - dVar6) + dVar8) * 0.5);
              if (iVar3 != 0) {
                dVar6 = adStack_70[iVar2];
                dVar8 = adStack_c8[iVar2];
                iVar3 = param_3 + -8;
                dVar9 = dVar9 + dVar8;
                *(float *)(param_2 + iVar2 * 4) = (float)(((dVar7 - dVar6) + dVar9) * 0.5);
                pfVar4[6] = (float)(((dVar6 - dVar7) + dVar9) * 0.5);
                if (iVar2 != 0) {
                  dVar7 = adStack_70[iVar3];
                  dVar9 = adStack_c8[iVar3];
                  iVar2 = param_3 + -9;
                  dVar8 = dVar8 + dVar9;
                  *(float *)(param_2 + iVar3 * 4) = (float)(((dVar6 - dVar7) + dVar8) * 0.5);
                  pfVar4[7] = (float)(((dVar7 - dVar6) + dVar8) * 0.5);
                  if (iVar3 != 0) {
                    dVar6 = adStack_70[iVar2];
                    dVar8 = adStack_c8[iVar2];
                    iVar3 = param_3 + -10;
                    dVar9 = dVar9 + dVar8;
                    *(float *)(param_2 + iVar2 * 4) = (float)(((dVar7 - dVar6) + dVar9) * 0.5);
                    pfVar4[8] = (float)(((dVar6 - dVar7) + dVar9) * 0.5);
                    if (iVar2 != 0) {
                      iVar5 = iVar1 * -4 + iVar5;
                      param_3 = param_3 + -0xb;
                      dVar9 = adStack_70[iVar3];
                      dVar7 = adStack_c8[iVar3];
                      dVar8 = dVar8 + dVar7;
                      *(float *)(param_2 + iVar3 * 4) = (float)(((dVar6 - dVar9) + dVar8) * 0.5);
                      *(float *)(iVar5 + 0x24) = (float)(((dVar9 - dVar6) + dVar8) * 0.5);
                      if (iVar3 != 0) {
                        dVar6 = adStack_70[param_3];
                        dVar7 = dVar7 + adStack_c8[param_3];
                        *(float *)(param_2 + param_3 * 4) = (float)(((dVar9 - dVar6) + dVar7) * 0.5)
                        ;
                        *(float *)(iVar5 + 0x28) = (float)(((dVar6 - dVar9) + dVar7) * 0.5);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
