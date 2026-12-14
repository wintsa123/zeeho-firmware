// 功能：实现 palette：处理相关业务逻辑；调用 QWidget::palette、isEnabled、isVisible、isActiveWindow，操作全局量 LAB_418834b2，根据条件分支处理，读写参数对象字段。
// 名称：palette
// 地址：0x41883488
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::palette() const */

int __thiscall QWidget::palette(QWidget *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;

  iVar2 = isEnabled();
  if (iVar2 == 0) {
    iVar2 = *(int *)(this + 0x14);
    bVar4 = 1;
    bVar1 = *(byte *)(iVar2 + 0x24);
  }
  else {
    iVar2 = isVisible(this);
    if ((iVar2 == 0) || (iVar2 = isActiveWindow(this), iVar2 != 0)) {
      iVar2 = *(int *)(this + 0x14);
      bVar4 = *(byte *)(iVar2 + 0x24) & 0xf0;
      goto LAB_418834b2;
    }
    iVar2 = *(int *)(this + 0x14);
    bVar4 = 2;
    bVar1 = *(byte *)(iVar2 + 0x24);
  }
  bVar4 = bVar1 & 0xf0 | bVar4;
LAB_418834b2:
  iVar3 = *(int *)(this + 0x14);
  *(byte *)(iVar2 + 0x24) = bVar4;
  return iVar3 + 0x20;
}
