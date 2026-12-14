// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f1b0，操作全局量 UNK_000a2918、UNK_000a2938，根据条件分支处理，返回处理结果。
// 名称：FUN_00018cc0
// 地址：0x18cc0
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00018cc0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  double dVar6;

  dVar4 = (double)CONCAT44(param_2,param_1);
  uVar2 = param_2 & 0x7fffffff;
  if (uVar2 < 0x44100000) {
    if (uVar2 < 0x3fdc0000) {
      if (uVar2 < 0x3e400000) {
        return dVar4;
      }
      iVar1 = -1;
    }
    else {
      dVar4 = (double)FUN_0009f1b0();
      if (uVar2 < 0x3ff30000) {
        if (uVar2 < 0x3fe60000) {
          iVar1 = 0;
          dVar4 = ((dVar4 + dVar4) - 1.0) / (dVar4 + 2.0);
        }
        else {
          iVar1 = 1;
          dVar4 = (dVar4 - 1.0) / (dVar4 + 1.0);
        }
      }
      else if (uVar2 < 0x40038000) {
        iVar1 = 2;
        dVar4 = (dVar4 - 1.5) / (dVar4 * 1.5 + 1.0);
      }
      else {
        iVar1 = 3;
        dVar4 = -1.0 / dVar4;
      }
    }
    dVar6 = dVar4 * dVar4;
    dVar5 = dVar6 * dVar6;
    dVar5 = (((((dVar5 * -0.036531572744216916 - 0.058335701337905735) * dVar5 - 0.0769187620504483)
               * dVar5 - 0.11111110405462356) * dVar5 - 0.19999999999876483) * dVar5 +
            (((((dVar5 * 0.016285820115365782 + 0.049768779946159324) * dVar5 + 0.06661073137387531)
               * dVar5 + 0.09090887133436507) * dVar5 + 0.14285714272503466) * dVar5 +
            0.3333333333333293) * dVar6) * dVar4;
    if (iVar1 == -1) {
      return dVar4 - dVar5;
    }
    dVar4 = *(double *)(&UNK_000a2918 + iVar1 * 8) -
            ((dVar5 - *(double *)(&UNK_000a2938 + iVar1 * 8)) - dVar4);
  }
  else {
    bVar3 = (param_2 & 0x7fffffff) < 0x7ff00001;
    if ((param_2 & 0x7fffffff) == 0x7ff00000) {
      bVar3 = param_1 == 0;
    }
    if (!bVar3) {
      return dVar4;
    }
    dVar4 = 1.5707963267948966;
  }
  if ((int)param_2 < 0) {
    dVar4 = -dVar4;
  }
  return dVar4;
}
