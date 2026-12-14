// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0023dc08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0023de58
// 地址：0x23de58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023de58(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_78 [22];

  FUN_0023dc08(local_78);
  FUN_0023dc08(local_78 + 0xb,param_2 + 2,param_3);
  *param_1 = 0x1000;
  if (0 < param_3) {
    iVar2 = param_3 * 2;
    iVar1 = iVar2 + 1;
    if (param_3 < 3) {
      iVar3 = 1;
    }
    else {
      iVar3 = local_78[0] + local_78[1] + 0x400;
      iVar4 = local_78[1] + local_78[2] + 0x400;
      param_1[1] = (short)((local_78[0xc] - local_78[0xb]) + iVar3 >> 0xb);
      param_1[param_3 * 2] = (short)(iVar3 - (local_78[0xc] - local_78[0xb]) >> 0xb);
      param_1[2] = (short)((local_78[0xd] - local_78[0xc]) + iVar4 >> 0xb);
      param_1[iVar2 + -1] = (short)(iVar4 - (local_78[0xd] - local_78[0xc]) >> 0xb);
      if (param_3 < 5) {
        iVar3 = 3;
      }
      else {
        iVar4 = local_78[2] + local_78[3] + 0x400;
        iVar3 = local_78[3] + local_78[4] + 0x400;
        param_1[3] = (short)((local_78[0xe] - local_78[0xd]) + iVar4 >> 0xb);
        param_1[iVar2 + -2] = (short)(iVar4 - (local_78[0xe] - local_78[0xd]) >> 0xb);
        param_1[4] = (short)((local_78[0xf] - local_78[0xe]) + iVar3 >> 0xb);
        param_1[iVar2 + -3] = (short)(iVar3 - (local_78[0xf] - local_78[0xe]) >> 0xb);
        if (param_3 < 7) {
          iVar3 = 5;
        }
        else {
          iVar4 = local_78[4] + local_78[5] + 0x400;
          iVar3 = local_78[5] + local_78[6] + 0x400;
          param_1[5] = (short)((local_78[0x10] - local_78[0xf]) + iVar4 >> 0xb);
          param_1[iVar2 + -4] = (short)(iVar4 - (local_78[0x10] - local_78[0xf]) >> 0xb);
          param_1[6] = (short)((local_78[0x11] - local_78[0x10]) + iVar3 >> 0xb);
          param_1[iVar2 + -5] = (short)(iVar3 - (local_78[0x11] - local_78[0x10]) >> 0xb);
          if (param_3 < 9) {
            iVar3 = 7;
          }
          else {
            iVar4 = local_78[6] + local_78[7] + 0x400;
            iVar3 = local_78[7] + local_78[8] + 0x400;
            param_1[7] = (short)((local_78[0x12] - local_78[0x11]) + iVar4 >> 0xb);
            param_1[iVar2 + -6] = (short)(iVar4 - (local_78[0x12] - local_78[0x11]) >> 0xb);
            param_1[8] = (short)((local_78[0x13] - local_78[0x12]) + iVar3 >> 0xb);
            param_1[iVar2 + -7] = (short)(iVar3 - (local_78[0x13] - local_78[0x12]) >> 0xb);
            if (param_3 < 0xb) {
              iVar3 = 9;
            }
            else {
              iVar3 = local_78[9] + local_78[8] + 0x400;
              iVar4 = local_78[10] + local_78[9] + 0x400;
              param_1[9] = (short)((local_78[0x14] - local_78[0x13]) + iVar3 >> 0xb);
              param_1[iVar2 + -8] = (short)(iVar3 - (local_78[0x14] - local_78[0x13]) >> 0xb);
              iVar3 = 0xb;
              param_1[10] = (short)((local_78[0x15] - local_78[0x14]) + iVar4 >> 0xb);
              param_1[iVar2 + -9] = (short)(iVar4 - (local_78[0x15] - local_78[0x14]) >> 0xb);
            }
          }
        }
      }
    }
    iVar5 = local_78[iVar3];
    iVar6 = local_78[iVar3 + 0xb];
    iVar8 = iVar6 - local_78[iVar3 + 10];
    iVar4 = local_78[iVar3 + -1] + iVar5 + 0x400;
    param_1[iVar3] = (short)(iVar8 + iVar4 >> 0xb);
    param_1[iVar1 - iVar3] = (short)(iVar4 - iVar8 >> 0xb);
    if (iVar3 + 1 <= param_3) {
      iVar9 = iVar3 + 2;
      iVar8 = local_78[iVar3 + 1];
      iVar4 = local_78[iVar3 + 0xc];
      iVar6 = iVar4 - iVar6;
      iVar5 = iVar5 + iVar8 + 0x400;
      param_1[iVar3 + 1] = (short)(iVar6 + iVar5 >> 0xb);
      param_1[iVar2 - iVar3] = (short)(iVar5 - iVar6 >> 0xb);
      if (iVar9 <= param_3) {
        iVar6 = iVar3 + 3;
        iVar5 = local_78[iVar9];
        iVar7 = local_78[iVar3 + 0xd];
        iVar4 = iVar7 - iVar4;
        iVar2 = iVar8 + iVar5 + 0x400;
        param_1[iVar3 + 2] = (short)(iVar4 + iVar2 >> 0xb);
        param_1[iVar1 - iVar9] = (short)(iVar2 - iVar4 >> 0xb);
        if (iVar6 <= param_3) {
          iVar2 = iVar3 + 4;
          iVar4 = local_78[iVar6];
          iVar8 = local_78[iVar3 + 0xe];
          iVar7 = iVar8 - iVar7;
          iVar5 = iVar5 + iVar4 + 0x400;
          param_1[iVar3 + 3] = (short)(iVar7 + iVar5 >> 0xb);
          param_1[iVar1 - iVar6] = (short)(iVar5 - iVar7 >> 0xb);
          if (iVar2 <= param_3) {
            iVar9 = iVar3 + 5;
            iVar6 = local_78[iVar2];
            iVar5 = local_78[iVar3 + 0xf];
            iVar8 = iVar5 - iVar8;
            iVar4 = iVar4 + iVar6 + 0x400;
            param_1[iVar3 + 4] = (short)(iVar8 + iVar4 >> 0xb);
            param_1[iVar1 - iVar2] = (short)(iVar4 - iVar8 >> 0xb);
            if (iVar9 <= param_3) {
              iVar8 = iVar3 + 6;
              iVar4 = local_78[iVar9];
              iVar7 = local_78[iVar3 + 0x10];
              iVar5 = iVar7 - iVar5;
              iVar2 = iVar4 + iVar6 + 0x400;
              param_1[iVar3 + 5] = (short)(iVar5 + iVar2 >> 0xb);
              param_1[iVar1 - iVar9] = (short)(iVar2 - iVar5 >> 0xb);
              if (iVar8 <= param_3) {
                iVar5 = iVar3 + 7;
                iVar2 = local_78[iVar8];
                iVar6 = local_78[iVar3 + 0x11];
                iVar4 = iVar2 + iVar4 + 0x400;
                iVar7 = iVar6 - iVar7;
                param_1[iVar3 + 6] = (short)(iVar7 + iVar4 >> 0xb);
                param_1[iVar1 - iVar8] = (short)(iVar4 - iVar7 >> 0xb);
                if (iVar5 <= param_3) {
                  iVar9 = iVar3 + 8;
                  iVar8 = local_78[iVar5];
                  iVar4 = local_78[iVar3 + 0x12];
                  iVar2 = iVar8 + iVar2 + 0x400;
                  iVar6 = iVar4 - iVar6;
                  param_1[iVar3 + 7] = (short)(iVar6 + iVar2 >> 0xb);
                  param_1[iVar1 - iVar5] = (short)(iVar2 - iVar6 >> 0xb);
                  if (iVar9 <= param_3) {
                    iVar6 = iVar3 + 9;
                    iVar2 = local_78[iVar9];
                    iVar7 = local_78[iVar3 + 0x13];
                    iVar4 = iVar7 - iVar4;
                    iVar5 = iVar2 + iVar8 + 0x400;
                    param_1[iVar3 + 8] = (short)(iVar4 + iVar5 >> 0xb);
                    param_1[iVar1 - iVar9] = (short)(iVar5 - iVar4 >> 0xb);
                    if (iVar6 <= param_3) {
                      iVar2 = local_78[iVar6] + iVar2 + 0x400;
                      iVar7 = local_78[iVar3 + 0x14] - iVar7;
                      param_1[iVar3 + 9] = (short)(iVar2 + iVar7 >> 0xb);
                      param_1[iVar1 - iVar6] = (short)(iVar2 - iVar7 >> 0xb);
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
