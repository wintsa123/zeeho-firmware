// 功能：功能未能确认；可见对 idr_find_slowpath、HintPreloadData 的调用。
// 名称：gckOS_UserSignal
// 地址：0xc056e254
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_UserSignal(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;

  if (param_2 != 0) {
    puVar5 = *(uint **)(param_1 + 0x20);
    if ((puVar5 == (uint *)0x0) || (param_3 = *puVar5, (param_2 & 0xffffff00) != param_3)) {
      uVar2 = idr_find_slowpath(param_1 + 0x20,param_2,param_3,puVar5,param_4);
    }
    else {
      uVar2 = puVar5[(param_2 & 0xff) + 2];
    }
    if (uVar2 == 0) {
      return 0xffffffed;
    }
    piVar6 = (int *)(uVar2 + 0x10);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + 1;
    if (1 < iVar4 + 1) {
      uVar3 = gckOS_Signal(param_1,param_2,1);
      gckOS_DestroySignal(param_1,param_2);
      return uVar3;
    }
  }
  return 0xffffffff;
}
