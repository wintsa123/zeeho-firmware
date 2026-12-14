// 功能：实现 GOMP_loop_ull_ordered_dynamic_next：处理相关业务逻辑；调用 GOMP_ordered_start、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0001d7a0，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_ordered_dynamic_next
// 地址：0x1d770
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int GOMP_loop_ull_ordered_dynamic_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d7a0;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d7a0:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001aab0(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001d944();
  }
  else {
    FUN_0001d9cc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1;
  }
  return iVar1;
}
