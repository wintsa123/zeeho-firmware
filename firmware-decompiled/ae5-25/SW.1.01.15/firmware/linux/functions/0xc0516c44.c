// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：bio_associate_blkcg
// 地址：0xc0516c44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_associate_blkcg(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x4c) != 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_2 + 0x3c) << 0x1f < 0) {
    *(int *)(param_1 + 0x4c) = param_2;
    return 0;
  }
  piVar2 = *(int **)(param_2 + 0xc);
  if (((uint)piVar2 & 3) == 0) {
    disableIRQinterrupts();
    *piVar2 = *piVar2 + 1;
  }
  else {
    piVar2 = (int *)(param_2 + 8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(param_1 + 0x4c) = param_2;
  return 0;
}
