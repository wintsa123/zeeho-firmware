// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7a88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0029a0a4
// 地址：0x29a0a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029a0a4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[0x20];
  param_1[0x21] = 0;
  iVar2 = iVar3 + -1;
  if (((((0 < iVar2) && (*param_1 = 1, iVar2 != 1)) && (param_1[1] = 1, iVar2 != 2)) &&
      (((param_1[2] = 1, iVar2 != 3 && (param_1[3] = 1, iVar2 != 4)) &&
       ((param_1[4] = 1, iVar2 != 5 &&
        ((param_1[5] = 1, iVar2 != 6 && (param_1[6] = 1, iVar2 != 7)))))))) &&
     ((param_1[7] = 1, iVar2 != 8 &&
      (((((param_1[8] = 1, iVar2 != 9 && (param_1[9] = 1, iVar2 != 10)) &&
         (param_1[10] = 1, iVar2 != 0xb)) &&
        ((param_1[0xb] = 1, iVar2 != 0xc && (param_1[0xc] = 1, iVar2 != 0xd)))) &&
       ((param_1[0xd] = 1, iVar2 != 0xe && (param_1[0xe] = 1, iVar2 != 0xf)))))))) {
    param_1[0xf] = 1;
  }
  iVar1 = 1;
  iVar4 = 0;
  param_1[0x22] = iVar3;
  param_1[iVar2] = 1;
  param_1[0x21] = iVar3;
  param_1[0x24] = 0;
  if (0x8000 < iVar3) {
    param_1[0x21] = 0;
    param_1[1] = param_1[1] + 1 >> 1;
    *param_1 = *param_1 + 1 >> 1;
    param_1[7] = param_1[7] + 1 >> 1;
    param_1[5] = param_1[5] + 1 >> 1;
    param_1[2] = param_1[2] + 1 >> 1;
    param_1[4] = param_1[4] + 1 >> 1;
    param_1[6] = param_1[6] + 1 >> 1;
    iVar4 = param_1[10] + 1 >> 1;
    param_1[8] = param_1[8] + 1 >> 1;
    iVar3 = param_1[0xb] + 1 >> 1;
    iVar1 = param_1[0xe] + 1 >> 1;
    iVar2 = param_1[0xf] + 1 >> 1;
    param_1[3] = param_1[3] + 1 >> 1;
    param_1[9] = param_1[9] + 1 >> 1;
    param_1[10] = iVar4;
    param_1[0xb] = iVar3;
    param_1[0xc] = param_1[0xc] + 1 >> 1;
    param_1[0xd] = param_1[0xd] + 1 >> 1;
    param_1[0xe] = iVar1;
    param_1[0xf] = iVar2;
  }
  iVar2 = FUN_003e7a88(0x80000000,iVar3,iVar1,iVar2,param_4);
  if (0 < iVar3) {
    param_1[0x10] = iVar4;
    if (iVar3 != 1) {
      iVar1 = *param_1 + param_1[1];
      param_1[0x11] = (uint)(iVar2 * *param_1) >> 0x10;
      if (iVar3 != 2) {
        iVar4 = iVar1 + param_1[2];
        param_1[0x12] = (uint)(iVar2 * iVar1) >> 0x10;
        if (iVar3 != 3) {
          iVar1 = iVar4 + param_1[3];
          param_1[0x13] = (uint)(iVar2 * iVar4) >> 0x10;
          if (iVar3 != 4) {
            iVar4 = iVar1 + param_1[4];
            param_1[0x14] = (uint)(iVar2 * iVar1) >> 0x10;
            if (iVar3 != 5) {
              iVar1 = iVar4 + param_1[5];
              param_1[0x15] = (uint)(iVar2 * iVar4) >> 0x10;
              if (iVar3 != 6) {
                iVar4 = iVar1 + param_1[6];
                param_1[0x16] = (uint)(iVar2 * iVar1) >> 0x10;
                if (iVar3 != 7) {
                  iVar1 = iVar4 + param_1[7];
                  param_1[0x17] = (uint)(iVar2 * iVar4) >> 0x10;
                  if (iVar3 != 8) {
                    iVar4 = iVar1 + param_1[8];
                    param_1[0x18] = (uint)(iVar2 * iVar1) >> 0x10;
                    if (iVar3 != 9) {
                      iVar1 = iVar4 + param_1[9];
                      param_1[0x19] = (uint)(iVar2 * iVar4) >> 0x10;
                      if (iVar3 != 10) {
                        iVar4 = iVar1 + param_1[10];
                        param_1[0x1a] = (uint)(iVar2 * iVar1) >> 0x10;
                        if (iVar3 != 0xb) {
                          iVar1 = iVar4 + param_1[0xb];
                          param_1[0x1b] = (uint)(iVar2 * iVar4) >> 0x10;
                          if (iVar3 != 0xc) {
                            iVar4 = iVar1 + param_1[0xc];
                            param_1[0x1c] = (uint)(iVar2 * iVar1) >> 0x10;
                            if (iVar3 != 0xd) {
                              iVar1 = iVar4 + param_1[0xd];
                              param_1[0x1d] = (uint)(iVar2 * iVar4) >> 0x10;
                              if (iVar3 != 0xe) {
                                param_1[0x1e] = (uint)(iVar2 * iVar1) >> 0x10;
                                if (iVar3 != 0xf) {
                                  param_1[0x1f] = (uint)(iVar2 * (iVar1 + param_1[0xe])) >> 0x10;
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
    }
  }
  iVar2 = iVar3 + 6 >> 1;
  param_1[0x22] = iVar2;
  param_1[0x24] = iVar2;
  return;
}
