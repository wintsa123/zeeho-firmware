// 功能：功能未能确认；可见对 idr_find_slowpath、HintPreloadData 的调用。
// 名称：gckOS_MapSignal
// 地址：0xc056e3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_MapSignal(int param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;

  if (param_4 == (uint *)0x0 || param_2 == 0) {
    return 0xffffffff;
  }
  puVar4 = *(uint **)(param_1 + 0x20);
  if ((puVar4 == (uint *)0x0) || (param_3 = *puVar4, (param_2 & 0xffffff00) != param_3)) {
    uVar2 = idr_find_slowpath(param_1 + 0x20,param_2,param_3,puVar4,param_4);
  }
  else {
    uVar2 = puVar4[(param_2 & 0xff) + 2];
  }
  if (uVar2 == 0) {
    return 0xffffffed;
  }
  piVar3 = (int *)(uVar2 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + 1;
  if (iVar5 + 1 < 2) {
    return 0xffffffff;
  }
  *param_4 = param_2;
  return 0;
}
