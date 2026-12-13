// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ATOMIC_ADD_RETURN
// 地址：0x67af0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ATOMIC_ADD_RETURN(int *param_1,int param_2)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  return;
}
