// 功能：功能未能确认；可见循环处理逻辑。
// 名称：backgroundRole
// 地址：0x41880c02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::backgroundRole() const */

char __thiscall QWidget::backgroundRole(QWidget *this)

{
  char cVar1;

  do {
    cVar1 = *(char *)(*(int *)(this + 4) + 0xfd);
    if (cVar1 != '\x11') {
      return cVar1;
    }
  } while (((-1 < (int)(*(uint *)(*(int *)(this + 0x14) + 8) << 0x1f)) &&
           ((*(uint *)(*(int *)(this + 0x14) + 8) & 0xff) != 0x12)) &&
          (this = *(QWidget **)(*(int *)(this + 4) + 8), this != (QWidget *)0x0));
  return '\n';
}
