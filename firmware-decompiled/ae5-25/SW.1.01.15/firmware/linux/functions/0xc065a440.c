// 功能：功能未能确认；可见对 inet_bind_bucket_destroy、HintPreloadData 的调用。
// 名称：inet_twsk_bind_unhash
// 地址：0xc065a440
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_bind_unhash(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x94) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  piVar2 = *(int **)(param_1 + 0x1c);
  *piVar2 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  inet_bind_bucket_destroy(*(undefined4 *)(param_2 + 0x18));
  piVar2 = (int *)(param_1 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
