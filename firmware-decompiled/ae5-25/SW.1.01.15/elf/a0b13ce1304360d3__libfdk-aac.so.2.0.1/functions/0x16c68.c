// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00016d06、DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016c68
// 地址：0x16c68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00016c68(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  iVar4 = *param_3;
  if (param_2 < 1) {
    if (param_2 == 0) {
      iVar6 = 9;
      goto LAB_00016d06;
    }
    uVar5 = 0x7fffffff;
    iVar6 = 9;
  }
  else {
    uVar5 = 0;
    piVar1 = param_1;
    do {
      iVar4 = iVar4 * 0x19660d + 0x3c6ef35f;
      piVar2 = piVar1 + 1;
      *piVar1 = iVar4;
      uVar5 = (uint)((longlong)(iVar4 >> 7) * (longlong)(iVar4 >> 7) + ((ulonglong)uVar5 << 0x20) >>
                    0x20);
      piVar1 = piVar2;
    } while (param_1 + param_2 != piVar2);
    iVar6 = uVar5 << 1;
    if (iVar6 == 0) {
      uVar5 = 0x7fffffff;
      iVar6 = 9;
    }
    else {
      uVar7 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      uVar3 = (uVar7 & 0x3fffffff) >> 0x17;
      iVar6 = LZCOUNT(iVar6) + 1;
      uVar7 = uVar7 & 0x7fffff;
      iVar8 = *(int *)(&DAT_000c6a70 + (uVar3 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar3 * 4);
      uVar5 = *(int *)(&DAT_000c6a70 + uVar3 * 4) +
              (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar7 * 0x100)) >> 0x20) * 2;
      if (uVar7 != 0) {
        uVar5 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar7 * 0x100) *
                              (longlong)(int)(uVar7 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar8 - (*(int *)(&DAT_000c6a70 + (uVar3 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar3 + 1) * 4))) +
                       ((ulonglong)uVar5 << 0x20) >> 0x20);
      }
      if (iVar6 * -0x80000000 < 0) {
        uVar5 = (int)((ulonglong)((longlong)(int)uVar5 * 0x5a827999) >> 0x20) << 2;
      }
      iVar6 = (iVar6 >> 1) + -7;
    }
  }
  piVar1 = param_1 + param_2 + -1;
  do {
    bVar9 = param_1 != piVar1;
    *piVar1 = (int)((ulonglong)((longlong)*piVar1 * (longlong)(int)uVar5) >> 0x20) << 1;
    piVar1 = piVar1 + -1;
  } while (bVar9);
LAB_00016d06:
  *param_3 = iVar4;
  return iVar6;
}
