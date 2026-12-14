// 功能：实现 ATOMIC_INC_UNLESS：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0006908c，根据条件分支处理，包含循环遍历。
// 名称：ATOMIC_INC_UNLESS
// 地址：0x69068
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool ATOMIC_INC_UNLESS(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == param_2) goto LAB_0006908c;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
LAB_0006908c:
  return param_2 != iVar2;
}
