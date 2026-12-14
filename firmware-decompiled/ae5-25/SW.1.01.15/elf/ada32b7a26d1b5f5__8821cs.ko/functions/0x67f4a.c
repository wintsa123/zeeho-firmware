// 功能：实现 rtw_mstat_update：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_001c6f40、DAT_001c6f04，根据条件分支处理，包含循环遍历。
// 名称：rtw_mstat_update
// 地址：0x67f4a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mstat_update(byte param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (DAT_001c6f40 == 0) {
    rtw_mem_type_stat = 0;
    DAT_001c6f04 = 0;
    DAT_001c6f08 = 0;
    DAT_001c6f0c = 0;
    DAT_001c6f10 = 0;
    DAT_001c6f14 = 0;
    DAT_001c6f18 = 0;
    DAT_001c6f1c = 0;
    DAT_001c6f20 = 0;
    DAT_001c6f24 = 0;
    DAT_001c6f28 = 0;
    DAT_001c6f2c = 0;
    DAT_001c6f30 = 0;
    DAT_001c6f34 = 0;
    DAT_001c6f38 = 0;
    DAT_001c6f3c = 0;
  }
  if (param_2 == 1) {
    piVar3 = &DAT_001c6f0c + (uint)param_1 * 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  else if (param_2 == 2) {
    piVar3 = &DAT_001c6f08 + (uint)param_1 * 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    piVar3 = &rtw_mem_type_stat + (uint)param_1 * 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 - param_3;
  }
  else if (param_2 == 0) {
    uVar2 = (uint)param_1;
    piVar3 = &DAT_001c6f08 + uVar2 * 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar3 = &rtw_mem_type_stat + uVar2 * 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3 + param_3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
    if ((int)(&DAT_001c6f04)[uVar2 * 4] < iVar4) {
      (&DAT_001c6f04)[uVar2 * 4] = iVar4;
    }
  }
  DAT_001c6f40 = jiffies;
  return;
}
