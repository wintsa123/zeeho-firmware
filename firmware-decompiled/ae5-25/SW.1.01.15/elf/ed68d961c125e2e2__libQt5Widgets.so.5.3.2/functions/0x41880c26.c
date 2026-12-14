// 功能：实现 foregroundRole：处理相关业务逻辑；调用 QWidget::foregroundRole、backgroundRole，操作全局量 DAT_4199a98b，根据条件分支处理，返回处理结果。
// 名称：foregroundRole
// 地址：0x41880c26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::foregroundRole() const */

char __thiscall QWidget::foregroundRole(QWidget *this)

{
  int iVar1;
  char cVar2;

  cVar2 = *(char *)(*(int *)(this + 4) + 0xfc);
  if (cVar2 == '\x11') {
    iVar1 = backgroundRole(this);
    if (iVar1 - 1U < 0x12) {
      cVar2 = (&DAT_4199a98b)[iVar1];
    }
    else {
      cVar2 = '\0';
    }
  }
  return cVar2;
}
