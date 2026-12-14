// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00149460
// 地址：0x149460
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00149460(byte *param_1,int param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = (int)*param_5;
  if (0 < iVar6) {
    uVar4 = (uint)param_1[-1];
    uVar5 = (uint)*param_1;
    iVar2 = uVar4 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar4;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar5;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar1 = -iVar6;
          iVar2 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar5 - uVar4) * 4 + 4) >> 3;
          if ((-iVar2 == iVar6 || iVar1 < iVar2) && (iVar1 = iVar2, iVar6 <= iVar2)) {
            iVar1 = iVar6;
          }
          uVar4 = uVar4 + iVar1;
          uVar3 = uVar5 - iVar1;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          param_1[-1] = (byte)uVar4;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (int)(iVar1 - uVar5) >> 0x1f;
          }
          *param_1 = (byte)uVar3;
        }
      }
    }
  }
  iVar6 = (int)param_5[1];
  param_1 = param_1 + param_2;
  if (0 < iVar6) {
    uVar4 = (uint)param_1[-1];
    uVar5 = (uint)*param_1;
    iVar2 = uVar4 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar4;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar5;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar1 = -iVar6;
          iVar2 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar5 - uVar4) * 4 + 4) >> 3;
          if ((-iVar2 == iVar6 || iVar1 < iVar2) && (iVar1 = iVar6, iVar2 <= iVar6)) {
            iVar1 = iVar2;
          }
          uVar4 = uVar4 + iVar1;
          uVar3 = uVar5 - iVar1;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          param_1[-1] = (byte)uVar4;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (int)(iVar1 - uVar5) >> 0x1f;
          }
          *param_1 = (byte)uVar3;
        }
      }
    }
  }
  iVar6 = (int)param_5[2];
  param_1 = param_1 + param_2;
  if (0 < iVar6) {
    uVar4 = (uint)param_1[-1];
    uVar5 = (uint)*param_1;
    iVar2 = uVar4 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar4;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar5;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar1 = -iVar6;
          iVar2 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar5 - uVar4) * 4 + 4) >> 3;
          if ((-iVar2 == iVar6 || iVar1 < iVar2) && (iVar1 = iVar6, iVar2 <= iVar6)) {
            iVar1 = iVar2;
          }
          uVar4 = uVar4 + iVar1;
          uVar3 = uVar5 - iVar1;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          param_1[-1] = (byte)uVar4;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (int)(iVar1 - uVar5) >> 0x1f;
          }
          *param_1 = (byte)uVar3;
        }
      }
    }
  }
  iVar6 = (int)param_5[3];
  param_1 = param_1 + param_2;
  if (0 < iVar6) {
    uVar4 = (uint)param_1[-1];
    uVar5 = (uint)*param_1;
    iVar2 = uVar4 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar4;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar5;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar2 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar5 - uVar4) * 4 + 4) >> 3;
          iVar1 = -iVar6;
          if ((-iVar2 == iVar6 || -iVar6 < iVar2) && (iVar1 = iVar6, iVar2 <= iVar6)) {
            iVar1 = iVar2;
          }
          uVar4 = uVar4 + iVar1;
          uVar3 = uVar5 - iVar1;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          bVar7 = (uVar3 & 0xffffff00) != 0;
          if (bVar7) {
            uVar3 = iVar1 - uVar5;
          }
          param_1[-1] = (byte)uVar4;
          if (bVar7) {
            uVar3 = (int)uVar3 >> 0x1f;
          }
          *param_1 = (byte)uVar3;
          return;
        }
      }
    }
  }
  return;
}
