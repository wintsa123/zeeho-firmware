// 功能：实现 nat25_db_expire：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、__memzero、_rtw_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nat25_db_expire
// 地址：0x5edf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void nat25_db_expire(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_a0 [128];

  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar6 = (undefined4 *)(param_1 + 0x4774);
  do {
    puVar6 = puVar6 + 1;
    piVar5 = (int *)*puVar6;
    while (piVar2 = piVar5, piVar2 != (int *)0x0) {
      piVar5 = (int *)*piVar2;
      if (-1 < (jiffies + -30000) - piVar2[5]) {
        piVar4 = piVar2 + 2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          if (*(int **)(param_1 + 0x47cc) == piVar2) {
            __memzero(param_1 + 0x47c2,6);
            __memzero(param_1 + 0x47c8,4);
            *(undefined4 *)(param_1 + 0x47cc) = 0;
          }
          iVar3 = *piVar2;
          *(int *)piVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = piVar2[1];
          }
          *piVar2 = 0;
          piVar2[1] = 0;
          _rtw_mfree(piVar2,0x2c);
        }
      }
    }
  } while ((undefined4 *)(param_1 + 0x47b4) != puVar6);
  __local_bh_enable_ip(0x5eeb4,0x200);
  return;
}
