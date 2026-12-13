// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：omp_target_is_present
// 地址：0x2b008
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int omp_target_is_present(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int local_2c;
  int local_28;

  if (param_2 != -2 && param_1 != 0) {
    if ((param_2 < 0) || (iVar1 = FUN_0002a118(param_2), iVar1 == 0)) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 4) & 5) == 4) {
      piVar3 = (int *)(iVar1 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == 0;
        if (!bVar4) goto LAB_0002b04a;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002b04a:
      if (!bVar4) {
        FUN_000258e4(piVar3);
      }
      local_28 = param_1 + 1;
      local_2c = param_1;
      iVar1 = FUN_0002b7e8(iVar1 + 0x54,&local_2c);
      local_28 = local_28 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
      if (iVar2 < 0) {
        FUN_00025a80(piVar3);
        return iVar1;
      }
      return iVar1;
    }
  }
  return 1;
}
