// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00150e94
// 地址：0x150e94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00150e94(ushort *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  param_4 = param_4 * 0x10;
  uVar5 = (uint)param_1[-1];
  iVar3 = (int)param_2 >> 1;
  uVar6 = (uint)*param_1;
  iVar4 = param_3 * 0x10;
  param_2 = param_2 & 0xfffffffe;
  iVar2 = uVar5 - uVar6;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < param_3 * 0x10) {
    uVar8 = (uint)param_1[-2];
    iVar2 = uVar8 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_4) {
      uVar7 = (uint)param_1[1];
      iVar2 = uVar7 - uVar6;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        param_1[-1] = (ushort)((int)(uVar5 + uVar8 * 2 + uVar7 + 2) >> 2);
        *param_1 = (ushort)((int)(uVar6 + uVar7 * 2 + uVar8 + 2) >> 2);
      }
    }
  }
  uVar6 = (uint)param_1[iVar3];
  uVar5 = (uint)*(ushort *)((int)param_1 + (param_2 - 2));
  iVar2 = uVar5 - uVar6;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < iVar4) {
    uVar8 = (uint)*(ushort *)((int)param_1 + (param_2 - 4));
    iVar2 = uVar8 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_4) {
      uVar7 = (uint)*(ushort *)((int)param_1 + param_2 + 2);
      iVar2 = uVar7 - uVar6;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        *(short *)((int)param_1 + (param_2 - 2)) =
             (short)((int)(uVar5 + uVar8 * 2 + uVar7 + 2) >> 2);
        param_1[iVar3] = (ushort)((int)(uVar6 + uVar7 * 2 + uVar8 + 2) >> 2);
      }
    }
  }
  uVar6 = (uint)*(ushort *)((int)param_1 + iVar3 * 2 + param_2);
  uVar5 = (uint)param_1[param_2 - 1];
  iVar2 = uVar5 - uVar6;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < iVar4) {
    uVar8 = (uint)param_1[param_2 - 2];
    iVar2 = uVar8 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_4) {
      uVar7 = (uint)param_1[param_2 + 1];
      iVar2 = uVar7 - uVar6;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        param_1[param_2 - 1] = (ushort)((int)(uVar5 + uVar8 * 2 + uVar7 + 2) >> 2);
        *(short *)((int)param_1 + iVar3 * 2 + param_2) =
             (short)((int)(uVar6 + uVar7 * 2 + uVar8 + 2) >> 2);
      }
    }
  }
  iVar1 = param_2 * 3;
  uVar6 = (uint)param_1[param_2 + iVar3];
  uVar5 = (uint)*(ushort *)((int)param_1 + iVar1 + -2);
  iVar2 = uVar5 - uVar6;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < iVar4) {
    uVar8 = (uint)*(ushort *)((int)param_1 + iVar1 + -4);
    iVar2 = uVar8 - uVar5;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < param_4) {
      uVar7 = (uint)*(ushort *)((int)param_1 + iVar1 + 2);
      iVar2 = uVar7 - uVar6;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        *(short *)((int)param_1 + iVar1 + -2) = (short)((int)(uVar5 + uVar8 * 2 + uVar7 + 2) >> 2);
        param_1[param_2 + iVar3] = (ushort)((int)(uVar6 + uVar7 * 2 + uVar8 + 2) >> 2);
      }
    }
  }
  return;
}
