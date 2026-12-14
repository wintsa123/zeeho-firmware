// 功能：实现 omp_test_nest_lock：检查条件或比较数据并返回判断结果；调用 coprocessor_movefromRt、FUN_00025344、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_000258a4、LAB_000258b8，根据条件分支处理，包含循环遍历。
// 名称：omp_test_nest_lock
// 地址：0x25884
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint omp_test_nest_lock(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    if (param_1[2] != iVar1) goto LAB_000258a4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    if (param_1[2] != iVar1) {
LAB_000258a4:
      do {
        ExclusiveAccess(param_1);
        bVar2 = *param_1 == 0;
        if (!bVar2) goto LAB_000258b8;
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar2 = true;
LAB_000258b8:
      if (bVar2) {
        param_1[2] = iVar1;
        param_1[1] = 1;
      }
      return (uint)bVar2;
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1U;
  return iVar1 + 1U;
}
