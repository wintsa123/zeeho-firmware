// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20000000。
// 名称：FUN_00026f50
// 地址：0x26f50
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026f50(short *param_1,int *param_2,short param_3,int param_4,int param_5,int param_6,
                 int *param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;

  iVar8 = (int)((ulonglong)((longlong)param_5 * (longlong)*param_1) >> 0x10) * 0x80;
  iVar9 = (param_6 >> 2) + 0x20000000;
  iVar2 = (int)((ulonglong)((longlong)*param_2 * (longlong)param_3) >> 0x10) * 4;
  sVar5 = param_1[1];
  *param_2 = iVar2 + (int)((ulonglong)((longlong)param_4 * (longlong)*param_1) >> 0x10) * 0x80;
  iVar3 = (int)((ulonglong)((longlong)param_5 * (longlong)sVar5) >> 0x10) << 7;
  iVar11 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar3) >> 0x20);
  *param_7 = (iVar2 + iVar8) - iVar11;
  psVar7 = param_1 + 2;
  iVar2 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar8) >> 0x20);
  piVar6 = param_2;
  piVar10 = param_7;
  while( true ) {
    piVar10 = piVar10 + 1;
    piVar6 = piVar6 + 1;
    lVar1 = (longlong)sVar5;
    sVar5 = *psVar7;
    iVar8 = (int)((ulonglong)((longlong)*piVar6 * (longlong)param_3) >> 0x10) * 4;
    iVar4 = iVar3 + iVar8;
    *piVar6 = iVar8 + (int)((ulonglong)(param_4 * lVar1) >> 0x10) * 0x80;
    iVar3 = (int)((ulonglong)((longlong)param_5 * (longlong)sVar5) >> 0x10) * 0x80;
    iVar8 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar3) >> 0x20);
    *piVar10 = (iVar4 - iVar2) - iVar8;
    if (psVar7 + 1 == param_1 + 0x40) break;
    psVar7 = psVar7 + 1;
    iVar2 = iVar11;
    iVar11 = iVar8;
  }
  iVar2 = (int)((ulonglong)((longlong)param_2[0x3f] * (longlong)param_3) >> 0x10) * 4;
  param_2[0x3f] = iVar2 + (int)((ulonglong)((longlong)param_4 * (longlong)sVar5) >> 0x10) * 0x80;
  param_7[0x3f] = (iVar3 + iVar2) - iVar11;
  return;
}
