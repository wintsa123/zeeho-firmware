// 功能：功能未能确认；可见对 QWidget::isVisible、ConfigWord::GetInstance 的调用。
// 名称：clickUp
// 地址：0xc9cb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickUp() */

int __thiscall DashTheme01::clickUp(DashTheme01 *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 != 0) {
    iVar2 = ConfigWord::GetInstance();
    if (((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) || (*(int *)(this + 0x748) != 10)) {
      keyClickUp(this);
    }
    else {
      iVar2 = *(int *)(this + 0x7a0) + 1;
      *(int *)(this + 0x7a0) = iVar2;
      if (iVar2 == 1) {
        QTimer::start((int)(this + 0x758));
      }
      else if (1 < iVar2) {
        QTimer::stop();
        keyDoubleClickUp(this);
      }
    }
  }
  return iVar1;
}
