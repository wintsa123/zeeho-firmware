// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：gckOS_AtomSetMask
// 地址：0xc056c9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomSetMask(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;

  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  do {
    uVar2 = *param_1;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      bVar3 = false;
      if (uVar4 == uVar2) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *param_1 = param_2 | uVar2;
        }
      }
    } while (bVar3);
  } while (uVar2 != uVar4);
  return 0;
}
