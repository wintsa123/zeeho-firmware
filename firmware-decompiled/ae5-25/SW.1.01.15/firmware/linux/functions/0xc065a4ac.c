// 功能：递减 TIME_WAIT 套接字引用计数，减到零时调用 inet_twsk_free 释放。
// 名称：inet_twsk_put
// 地址：0xc065a4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 100);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    inet_twsk_free();
    return;
  }
  return;
}
