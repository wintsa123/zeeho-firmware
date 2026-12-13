// 功能：功能未能确认；可见对 QAccessibleCache::instance、__aeabi_uidivmod 的调用。
// 名称：accessibleInterface
// 地址：0x41ad5c54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::accessibleInterface(unsigned int) */

undefined4 QAccessible::accessibleInterface(uint param_1)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  iVar1 = QAccessibleCache::instance();
  iVar4 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar4 + 0xc) != 0) {
    if (*(int *)(iVar4 + 0x18) == 0) {
      piVar2 = (int *)(iVar1 + 8);
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0x1c) ^ param_1;
      __aeabi_uidivmod(uVar5);
      piVar2 = (int *)(*(int *)(iVar4 + 4) + extraout_r1 * 4);
      while ((piVar3 = (int *)*piVar2, (int *)iVar4 != piVar3 &&
             ((uVar5 != piVar3[1] || (piVar3[2] != param_1))))) {
        piVar2 = piVar3;
      }
    }
    if (iVar4 != *piVar2) {
      return *(undefined4 *)(*piVar2 + 0xc);
    }
  }
  return 0;
}
