// 功能：功能未能确认；可见对 mutex_lock、HintPreloadData 的调用。
// 名称：blktrans_dev_put
// 地址：0xc05ac690
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_dev_put(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  mutex_lock(&DAT_c0822eb0);
  piVar2 = (int *)(param_1 + 0x30);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    blktrans_dev_release();
  }
  mutex_unlock(&DAT_c0822eb0);
  return;
}
