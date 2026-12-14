// 功能：实现 omp_target_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_0002af44，根据条件分支处理，包含循环遍历。
// 名称：omp_target_alloc
// 地址：0x2af08
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void * omp_target_alloc(size_t param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  bool bVar4;

  if (param_2 != -2) {
    if ((param_2 < 0) || (iVar1 = FUN_0002a118(param_2), iVar1 == 0)) {
      return (void *)0x0;
    }
    if ((*(uint *)(iVar1 + 4) & 5) == 4) {
      piVar3 = (int *)(iVar1 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == 0;
        if (!bVar4) goto LAB_0002af44;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002af44:
      if (!bVar4) {
        FUN_000258e4(piVar3);
      }
      pvVar2 = (void *)(**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 8),param_1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar1 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
      if (iVar1 < 0) {
        FUN_00025a80(piVar3);
      }
      return pvVar2;
    }
  }
  pvVar2 = malloc(param_1);
  return pvVar2;
}
