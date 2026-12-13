// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：name
// 地址：0x41aeeee2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::name() const */

void QTouchDevice::name(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int *in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*in_r1 + 8);
  iVar2 = *piVar3;
  *in_r0 = piVar3;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
