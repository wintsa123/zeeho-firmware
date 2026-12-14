// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_001508b0
// 地址：0x1508b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001508b0(ushort *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar1 = -(param_2 & 0xfffffffe);
  uVar8 = (uint)*param_1;
  iVar2 = (int)param_2 >> 1;
  param_4 = param_4 * 0x10;
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1);
  iVar4 = param_3 * 0x10;
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < param_3 * 0x10) {
    uVar6 = (uint)param_1[iVar2 * -2];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        *param_1 = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[1];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 2);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 1];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 1];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 2) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[1] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[2];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 4);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 2];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 2];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 4) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[2] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[3];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 6);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 3];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 3];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 6) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[3] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[4];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 8);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 4];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 4];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 8) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[4] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[5];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 10);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 5];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 5];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 10) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[5] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[6];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 0xc);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 6];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 6];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 0xc) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[6] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  uVar8 = (uint)param_1[7];
  uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 0xe);
  iVar5 = uVar7 - uVar8;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 < iVar4) {
    uVar6 = (uint)param_1[iVar2 * -2 + 7];
    iVar5 = uVar6 - uVar7;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < param_4) {
      uVar3 = (uint)param_1[iVar2 + 7];
      iVar5 = uVar3 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_4) {
        *(short *)((int)param_1 + iVar1 + 0xe) = (short)((int)(uVar7 + uVar6 * 2 + uVar3 + 2) >> 2);
        param_1[7] = (ushort)((int)(uVar8 + uVar3 * 2 + uVar6 + 2) >> 2);
      }
    }
  }
  return;
}
