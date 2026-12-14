// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025a80、FUN_00019fd8，使用字符串 "Trying to map into device [%p..%p) object whe…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027e10
// 地址：0x27e10
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027e10(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",*param_3,
               *param_4,*param_2,param_2[1]);
}
