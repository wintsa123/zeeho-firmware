// 功能：实现 omp_target_free：清理、释放相关资源或注销对象；调用 free、FUN_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0002afc8，根据条件分支处理，包含循环遍历。
// 名称：omp_target_free
// 地址：0x2af8c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_target_free(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_2 == -2) {
<EXTERNAL>_free:
    free(param_1);
    return;
  }
  if ((-1 < param_2) && (iVar1 = FUN_0002a118(param_2), iVar1 != 0)) {
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto <EXTERNAL>_free;
    piVar2 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar2);
      bVar3 = *piVar2 == 0;
      if (!bVar3) goto LAB_0002afc8;
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002afc8:
    if (!bVar3) {
      FUN_000258e4(piVar2);
    }
    FUN_00027b6c(iVar1,param_1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = 0;
    if (iVar1 < 0) {
      FUN_00025a80(piVar2);
      return;
    }
  }
  return;
}
