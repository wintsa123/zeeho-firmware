// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：usb_hcd_end_port_resume
// 地址：0xc05beddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_end_port_resume(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = 1 << (param_2 & 0xff);
  if ((*(uint *)(param_1 + 0x48) & uVar2) == 0) {
    return;
  }
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & ~uVar2;
  piVar3 = (int *)(*(int *)(param_1 + 0x34) + 0x100);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    if (*piVar3 == 0) {
      return;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return;
}
