// 功能：查找 param_num_from_payload。
// 名称：find_param_num_from_payload
// 地址：0x54c8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int find_param_num_from_payload(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];

  if (param_2 == 0) {
    return 0;
  }
  if ((int)param_2 < 1) {
    return 1;
  }
  if (param_2 - 1 < 0xf) {
    iVar3 = 1;
    uVar4 = 0;
  }
  else {
    auVar8 = (undefined1  [16])0x0;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x2c2c2c2c2c2c2c2c;
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x101010101010101;
    pauVar5 = param_1;
    do {
      auVar6 = *pauVar5;
      pauVar5 = pauVar5 + 1;
      auVar6 = VectorCompareEqual(auVar6,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),1);
      auVar6 = VectorBitwiseSelect(auVar6,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),
                                   (undefined1  [16])0x0);
      auVar9 = VectorCopyLong(auVar6._0_8_,1,0);
      auVar6 = VectorCopyLong(auVar6._8_8_,1,0);
      auVar8 = VectorAdd(auVar8,auVar9._0_8_,2,0);
      auVar8 = VectorAdd(auVar8,auVar9._8_8_,2,0);
      auVar8 = VectorAdd(auVar8,auVar6._0_8_,2,0);
      auVar8 = VectorAdd(auVar8,auVar6._8_8_,2,0);
    } while (pauVar5 != (undefined1 (*) [16])(*param_1 + (param_2 & 0xfffffff0)));
    uVar7 = VectorAdd(auVar8._0_8_,auVar8._8_8_,4);
    uVar4 = param_2 & 0xfffffff0;
    uVar7 = VectorPairwiseAdd(uVar7,uVar7,4);
    iVar3 = (int)uVar7 + 1;
    if ((param_2 & 0xf) == 0) {
      return iVar3;
    }
  }
  if ((*param_1)[uVar4] == ',') {
    iVar3 = iVar3 + 1;
  }
  if ((int)(uVar4 + 1) < (int)param_2) {
    if ((*param_1)[uVar4 + 1] == ',') {
      iVar3 = iVar3 + 1;
    }
    if ((int)(uVar4 + 2) < (int)param_2) {
      if ((*param_1)[uVar4 + 2] == ',') {
        iVar3 = iVar3 + 1;
      }
      if ((int)(uVar4 + 3) < (int)param_2) {
        if ((*param_1)[uVar4 + 3] == ',') {
          iVar3 = iVar3 + 1;
        }
        if ((int)(uVar4 + 4) < (int)param_2) {
          if ((*param_1)[uVar4 + 4] == ',') {
            iVar3 = iVar3 + 1;
          }
          if ((int)(uVar4 + 5) < (int)param_2) {
            if ((*param_1)[uVar4 + 5] == ',') {
              iVar3 = iVar3 + 1;
            }
            if ((int)(uVar4 + 6) < (int)param_2) {
              if ((*param_1)[uVar4 + 6] == ',') {
                iVar3 = iVar3 + 1;
              }
              if ((int)(uVar4 + 7) < (int)param_2) {
                if ((*param_1)[uVar4 + 7] == ',') {
                  iVar3 = iVar3 + 1;
                }
                if ((int)(uVar4 + 8) < (int)param_2) {
                  if ((*param_1)[uVar4 + 8] == ',') {
                    iVar3 = iVar3 + 1;
                  }
                  if ((int)(uVar4 + 9) < (int)param_2) {
                    if ((*param_1)[uVar4 + 9] == ',') {
                      iVar3 = iVar3 + 1;
                    }
                    if ((int)(uVar4 + 10) < (int)param_2) {
                      if ((*param_1)[uVar4 + 10] == ',') {
                        iVar3 = iVar3 + 1;
                      }
                      if ((int)(uVar4 + 0xb) < (int)param_2) {
                        if ((*param_1)[uVar4 + 0xb] == ',') {
                          iVar3 = iVar3 + 1;
                        }
                        if ((int)(uVar4 + 0xc) < (int)param_2) {
                          if ((*param_1)[uVar4 + 0xc] == ',') {
                            iVar3 = iVar3 + 1;
                          }
                          if ((int)(uVar4 + 0xd) < (int)param_2) {
                            if ((*param_1)[uVar4 + 0xd] == ',') {
                              iVar3 = iVar3 + 1;
                            }
                            if (((int)(uVar4 + 0xe) < (int)param_2) &&
                               ((*param_1)[uVar4 + 0xe] == ',')) {
                              iVar3 = iVar3 + 1;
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
      }
    }
  }
  return iVar3;
}
