// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001c0178、LAB_001c0100，根据条件分支处理，读写参数对象字段，使用常量 0x104。
// 名称：FUN_001c00a8
// 地址：0x1c00a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

bool FUN_001c00a8(int *param_1,short *param_2,short *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((char)param_2[5] == 3) {
    if ((char)param_3[5] != '\x03') {
      return true;
    }
    iVar7 = *(int *)(*param_1 + 0x14);
    iVar3 = *(int *)(iVar7 + ((char)param_2[4] + 0x10) * 4);
    iVar6 = *(int *)(param_4 + ((char)param_3[4] + 0x10) * 4);
    if (iVar3 == iVar6) {
      iVar4 = *(int *)(iVar7 + *(char *)((int)param_2 + 9) * 4 + 0x104);
      iVar5 = *(int *)(param_4 + *(char *)((int)param_3 + 9) * 4 + 0x104);
      if ((iVar3 == iVar4) && (iVar3 == iVar5)) {
        iVar3 = (int)*param_3 - (int)*param_2;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < 4) {
          iVar7 = (int)param_3[1] - (int)param_2[1];
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          iVar3 = (int)param_3[2];
          if (iVar7 < 4) {
            iVar7 = iVar3 - param_2[2];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (iVar7 < 4) {
              iVar7 = (int)param_3[3] - (int)param_2[3];
              if (iVar7 < 0) {
                iVar7 = -iVar7;
              }
              if (iVar7 < 4) {
                return false;
              }
            }
          }
        }
        else {
          iVar3 = (int)param_3[2];
        }
        iVar3 = iVar3 - *param_2;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (3 < iVar3) {
          return true;
        }
        iVar3 = (int)param_3[3] - (int)param_2[1];
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (3 < iVar3) {
          return true;
        }
        iVar3 = (int)*param_3 - (int)param_2[2];
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        goto joined_r0x001c02c6;
      }
      if (iVar4 != iVar5) goto LAB_001c0178;
      iVar3 = (int)*param_3 - (int)*param_2;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (3 < iVar3) {
        return true;
      }
      iVar3 = (int)param_3[1] - (int)param_2[1];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (3 < iVar3) {
        return true;
      }
      iVar3 = (int)param_3[2] - (int)param_2[2];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (3 < iVar3) {
        return true;
      }
      sVar1 = param_3[3];
    }
    else {
      iVar5 = *(int *)(param_4 + *(char *)((int)param_3 + 9) * 4 + 0x104);
LAB_001c0178:
      if (iVar3 != iVar5) {
        return true;
      }
      if (iVar6 != *(int *)(iVar7 + *(char *)((int)param_2 + 9) * 4 + 0x104)) {
        return true;
      }
      iVar3 = (int)param_3[2] - (int)*param_2;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (3 < iVar3) {
        return true;
      }
      iVar3 = (int)param_3[3] - (int)param_2[1];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (3 < iVar3) {
        return true;
      }
      iVar3 = (int)*param_3 - (int)param_2[2];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
joined_r0x001c02c6:
      if (3 < iVar3) {
        return true;
      }
      sVar1 = param_3[1];
    }
    iVar3 = (int)sVar1 - (int)param_2[3];
    goto LAB_001c0100;
  }
  iVar7 = (int)(char)param_3[5];
  if (iVar7 == 3) {
    return true;
  }
  if ((int)(char)param_2[5] << 0x1f < 0) {
    iVar6 = (int)*param_2;
    iVar3 = (int)param_2[1];
    iVar4 = *(int *)(*(int *)(*param_1 + 0x14) + ((char)param_2[4] + 0x10) * 4);
    if (-1 < iVar7 << 0x1f) goto LAB_001c013a;
LAB_001c00da:
    sVar1 = *param_3;
    sVar2 = param_3[1];
    iVar7 = *(int *)(param_4 + ((char)param_3[4] + 0x10) * 4);
  }
  else {
    iVar6 = (int)param_2[2];
    iVar3 = (int)param_2[3];
    iVar4 = *(int *)(*(int *)(*param_1 + 0x14) + *(char *)((int)param_2 + 9) * 4 + 0x104);
    if (iVar7 << 0x1f < 0) goto LAB_001c00da;
LAB_001c013a:
    sVar1 = param_3[2];
    sVar2 = param_3[3];
    iVar7 = *(int *)(param_4 + *(char *)((int)param_3 + 9) * 4 + 0x104);
  }
  if (iVar4 == iVar7) {
    iVar6 = iVar6 - sVar1;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 < 4) {
      iVar3 = iVar3 - sVar2;
LAB_001c0100:
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      return 3 < iVar3;
    }
  }
  return true;
}
