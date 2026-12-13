// 功能：DashTheme01 clickDown 中可见启动定时器、停止定时器。
// 名称：clickDown
// 地址：0xca204
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickDown() */

int __thiscall DashTheme01::clickDown(DashTheme01 *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 != 0) {
    iVar2 = ConfigWord::GetInstance();
    if (((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) || (*(int *)(this + 0x748) != 10)) {
      keyClickDown(this);
    }
    else {
      iVar2 = *(int *)(this + 0x7a4) + 1;
      *(int *)(this + 0x7a4) = iVar2;
      if (iVar2 == 1) {
        QTimer::start((int)(this + 0x770));
      }
      else if (1 < iVar2) {
        QTimer::stop();
        keyDoubleClickDown(this);
      }
    }
  }
  return iVar1;
}
