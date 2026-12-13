// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：inet6_unregister_icmp_sender
// 地址：0xc06becf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 inet6_unregister_icmp_sender(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;

  HintPreloadData(0xc084f498);
  do {
    iVar2 = _DAT_c084f498;
    ExclusiveAccess(0xc084f498);
    bVar3 = false;
    if (_DAT_c084f498 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(0xc084f498);
      bVar3 = true;
      if (bVar1) {
        bVar3 = false;
        _DAT_c084f498 = 0;
      }
    }
  } while (bVar3);
  if (param_1 == iVar2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  synchronize_net();
  return uVar4;
}
