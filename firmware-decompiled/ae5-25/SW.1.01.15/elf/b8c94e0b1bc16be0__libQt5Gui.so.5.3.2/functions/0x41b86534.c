// 功能：功能未能确认；可见对 isActive 的调用。
// 名称：device
// 地址：0x41b86534
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::device() const */

int __thiscall QPainter::device(QPainter *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = isActive(this);
  if ((iVar1 == 0) || (iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0x58) + 0x10) + 0x50), iVar1 == 0)
     ) {
    iVar1 = *(int *)(iVar2 + 0x50);
  }
  return iVar1;
}
