// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400000、0x100、0xfffffffe。
// 名称：FUN_0023dc08
// 地址：0x23dc08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023dc08(undefined4 *param_1,short *param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  sVar2 = *param_2;
  iVar6 = 0x400000;
  *param_1 = 0x400000;
  param_1[1] = sVar2 * -0x100;
  if (1 < param_3) {
    iVar10 = 2;
    piVar11 = param_1 + 1;
    while( true ) {
      piVar1 = piVar11 + 1;
      *piVar1 = iVar6;
      iVar4 = (int)param_2[iVar10 * 2 + -2];
      iVar5 = iVar10;
      if (3 < iVar10) {
        iVar8 = *piVar11;
        iVar7 = iVar6;
        piVar9 = piVar1;
        do {
          lVar3 = (longlong)iVar8;
          iVar6 = piVar9[-2];
          iVar5 = iVar5 + -2;
          iVar8 = piVar9[-3];
          *piVar9 = (iVar7 - ((uint)(iVar4 * lVar3) >> 0xe |
                             (int)((ulonglong)(iVar4 * lVar3) >> 0x20) << 0x12)) + iVar6;
          piVar9[-1] = (piVar9[-1] + iVar8) -
                       ((uint)((longlong)iVar4 * (longlong)iVar6) >> 0xe |
                       (int)((ulonglong)((longlong)iVar4 * (longlong)iVar6) >> 0x20) << 0x12);
          iVar7 = iVar6;
          piVar9 = piVar9 + -2;
        } while (iVar5 != (iVar10 + -2) - (iVar10 - 4U & 0xfffffffe));
      }
      piVar9 = param_1 + iVar5;
      while( true ) {
        iVar5 = iVar5 + -1;
        *piVar9 = (iVar6 + piVar9[-2]) -
                  ((uint)((longlong)iVar4 * (longlong)piVar9[-1]) >> 0xe |
                  (int)((ulonglong)((longlong)iVar4 * (longlong)piVar9[-1]) >> 0x20) << 0x12);
        if (iVar5 == 1) break;
        iVar6 = piVar9[-1];
        piVar9 = piVar9 + -1;
      }
      iVar10 = iVar10 + 1;
      param_1[1] = param_1[1] + iVar4 * -0x100;
      if (iVar10 == param_3 + 1) break;
      iVar6 = *piVar11;
      piVar11 = piVar1;
    }
  }
  return;
}
