// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。
// 名称：FUN_0006de24
// 地址：0x6de24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006de24(int *param_1,short *param_2,undefined2 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  short *psVar8;
  short *psVar7;

  if (param_1 == (int *)0x0 || (param_2 == (short *)0x0 || param_3 == (undefined2 *)0x0)) {
    return 0x80;
  }
  iVar2 = *param_1;
  iVar5 = *param_2 * 0x8000;
  iVar3 = param_1[1] + iVar5;
  if (1 < param_4) {
    puVar4 = param_3 + -1;
    iVar6 = iVar5;
    psVar7 = param_2 + 1;
    do {
      psVar8 = psVar7 + 1;
      sVar1 = *psVar7;
      puVar4 = puVar4 + 1;
      *puVar4 = (short)((uint)iVar3 >> 0x10);
      iVar5 = sVar1 * 0x8000;
      iVar3 = (iVar5 - iVar6) + (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) * 2;
      iVar6 = iVar5;
      psVar7 = psVar8;
    } while (param_2 + param_4 != psVar8);
    param_3 = param_3 + param_4 + -1;
  }
  param_1[1] = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) * 2 - iVar5;
  *param_3 = (short)((uint)iVar3 >> 0x10);
  return 0;
}
