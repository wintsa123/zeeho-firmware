// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：sk_dst_check
// 地址：0xc0618534
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_dst_check(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      if (iVar6 == 0) goto LAB_c0618562;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + 1;
LAB_c0618562:
    if (iVar6 == 0) {
      return 0;
    }
  }
  if (((iVar4 != 0) && (*(short *)(iVar4 + 0x36) != 0)) &&
     (iVar6 = (**(code **)(*(int *)(iVar4 + 0x10) + 0xc))(iVar4), iVar6 == 0)) {
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    puVar5 = (undefined4 *)(param_1 + 0xc4);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar2 = *puVar5;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = 0;
    dst_release(uVar2);
    dst_release(iVar4);
    iVar4 = 0;
  }
  return iVar4;
}
