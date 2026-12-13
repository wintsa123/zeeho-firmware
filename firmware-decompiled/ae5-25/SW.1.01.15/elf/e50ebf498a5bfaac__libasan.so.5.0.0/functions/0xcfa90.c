// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_000cfa90
// 地址：0xcfa90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000cfa90(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (9 < iVar3) {
      FUN_000e3774();
    }
    if (*param_1 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        if (iVar2 != 0) goto LAB_000cfaba;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = 1;
LAB_000cfaba:
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
