// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、numpunct，操作全局量 PTR_FUN_41cc180c_1_41d64c20，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cc180c
// 地址：0x41cc180c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc185c) */

numpunct<wchar_t> * FUN_41cc180c(numpunct<wchar_t> *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  *(undefined ***)param_1 = &PTR_FUN_41cc180c_1_41d64c20;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = 0;
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 == 1) {
    (**(code **)(*piVar2 + 4))();
  }
  std::__cxx11::numpunct<wchar_t>::~numpunct(param_1);
  return param_1;
}
