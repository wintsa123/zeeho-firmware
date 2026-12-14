// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x2e14、0x51ec。
// 名称：FUN_00026ed4
// 地址：0x26ed4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026ed4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;

  piVar6 = param_1 + 0x3e;
  iVar2 = *param_1;
  iVar5 = (int)((ulonglong)((longlong)param_1[-1] * 0x2e14) >> 0x10);
  iVar4 = (int)((ulonglong)((longlong)iVar2 * 0x2e14) >> 0x10);
  do {
    bVar7 = param_1 != piVar6;
    iVar1 = iVar5 + (int)((ulonglong)((longlong)iVar2 * 0x51ec) >> 0x10) * 2;
    iVar3 = iVar4 + (int)((ulonglong)((longlong)param_1[1] * 0x51ec) >> 0x10) * 2;
    iVar2 = param_1[2];
    iVar5 = (int)((ulonglong)((longlong)param_1[1] * 0x2e14) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)iVar2 * 0x2e14) >> 0x10);
    *param_1 = iVar1 + iVar5;
    param_1[1] = iVar3 + iVar4;
    param_1 = param_1 + 2;
  } while (bVar7);
  return;
}
