// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00152868
// 地址：0x152868
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00152868(ushort *param_1,uint param_2,int param_3,int param_4,char *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  param_3 = param_3 * 0x40;
  param_4 = param_4 * 0x40;
  param_2 = param_2 & 0xfffffffe;
  uVar6 = (*param_5 + -1) * 0x40;
  uVar5 = uVar6 + 1;
  if (0 < (int)uVar5) {
    uVar3 = (uint)param_1[-1];
    uVar4 = (uint)*param_1;
    iVar2 = uVar3 - uVar4;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar4;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          uVar6 = ~uVar6;
          uVar1 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar4 - uVar3) * 4 + 4) >> 3;
          if (((int)uVar6 <= (int)uVar1) && (uVar6 = uVar1, (int)uVar5 <= (int)uVar1)) {
            uVar6 = uVar5;
          }
          uVar3 = uVar3 + uVar6;
          if ((uVar3 & 0xffffc000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
          }
          uVar5 = uVar4 - uVar6;
          param_1[-1] = (ushort)uVar3;
          if ((uVar5 & 0xffffc000) != 0) {
            uVar5 = (int)(uVar6 - uVar4) >> 0x1f & 0x3fff;
          }
          *param_1 = (ushort)uVar5;
        }
      }
    }
  }
  param_1 = (ushort *)((int)param_1 + param_2);
  uVar6 = (param_5[1] + -1) * 0x40;
  uVar5 = uVar6 + 1;
  if (0 < (int)uVar5) {
    uVar3 = (uint)param_1[-1];
    uVar4 = (uint)*param_1;
    iVar2 = uVar3 - uVar4;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar4;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          uVar6 = ~uVar6;
          uVar1 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar4 - uVar3) * 4 + 4) >> 3;
          if (((int)uVar6 <= (int)uVar1) && (uVar6 = uVar5, (int)uVar1 <= (int)uVar5)) {
            uVar6 = uVar1;
          }
          uVar3 = uVar3 + uVar6;
          if ((uVar3 & 0xffffc000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
          }
          uVar5 = uVar4 - uVar6;
          param_1[-1] = (ushort)uVar3;
          if ((uVar5 & 0xffffc000) != 0) {
            uVar5 = (int)(uVar6 - uVar4) >> 0x1f & 0x3fff;
          }
          *param_1 = (ushort)uVar5;
        }
      }
    }
  }
  param_1 = (ushort *)((int)param_1 + param_2);
  uVar6 = (param_5[2] + -1) * 0x40;
  uVar5 = uVar6 + 1;
  if (0 < (int)uVar5) {
    uVar3 = (uint)param_1[-1];
    uVar4 = (uint)*param_1;
    iVar2 = uVar3 - uVar4;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar4;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          uVar6 = ~uVar6;
          uVar1 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar4 - uVar3) * 4 + 4) >> 3;
          if (((int)uVar6 <= (int)uVar1) && (uVar6 = uVar5, (int)uVar1 <= (int)uVar5)) {
            uVar6 = uVar1;
          }
          uVar3 = uVar3 + uVar6;
          if ((uVar3 & 0xffffc000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
          }
          uVar5 = uVar4 - uVar6;
          param_1[-1] = (ushort)uVar3;
          if ((uVar5 & 0xffffc000) != 0) {
            uVar5 = (int)(uVar6 - uVar4) >> 0x1f & 0x3fff;
          }
          *param_1 = (ushort)uVar5;
        }
      }
    }
  }
  param_1 = (ushort *)((int)param_1 + param_2);
  uVar6 = (param_5[3] + -1) * 0x40;
  uVar5 = uVar6 + 1;
  if (0 < (int)uVar5) {
    uVar3 = (uint)param_1[-1];
    uVar4 = (uint)*param_1;
    iVar2 = uVar3 - uVar4;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_3) {
      iVar2 = param_1[-2] - uVar3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        iVar2 = param_1[1] - uVar4;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          uVar6 = ~uVar6;
          uVar1 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar4 - uVar3) * 4 + 4) >> 3;
          if (((int)uVar6 <= (int)uVar1) && (uVar6 = uVar5, (int)uVar1 <= (int)uVar5)) {
            uVar6 = uVar1;
          }
          uVar3 = uVar3 + uVar6;
          if ((uVar3 & 0xffffc000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
          }
          uVar5 = uVar4 - uVar6;
          param_1[-1] = (ushort)uVar3;
          if ((uVar5 & 0xffffc000) != 0) {
            uVar5 = (int)(uVar6 - uVar4) >> 0x1f & 0x3fff;
          }
          *param_1 = (ushort)uVar5;
          return;
        }
      }
    }
  }
  return;
}
