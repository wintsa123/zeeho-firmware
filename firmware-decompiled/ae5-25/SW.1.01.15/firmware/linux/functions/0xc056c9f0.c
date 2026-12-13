// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：gckOS_AtomClearMask
// 地址：0xc056c9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomClearMask(uint *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  do {
    uVar3 = *param_1;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      bVar2 = false;
      if (uVar4 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar3 & ~param_2;
        }
      }
    } while (bVar2);
  } while (uVar3 != uVar4);
  return 0;
}
