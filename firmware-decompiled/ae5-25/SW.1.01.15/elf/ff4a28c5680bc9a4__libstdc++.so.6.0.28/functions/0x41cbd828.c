// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、moneypunct，操作全局量 PTR_FUN_41cbd828_1_41d64870，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cbd828
// 地址：0x41cbd828
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbd87e) */

moneypunct<char,true> * FUN_41cbd828(moneypunct<char,true> *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_FUN_41cbd828_1_41d64870;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  piVar2 = *(int **)(param_1 + 0xc);
  piVar4 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*piVar2 + 4))();
  }
  std::moneypunct<char,true>::~moneypunct(param_1);
  return param_1;
}
