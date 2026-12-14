// 功能：实现 viewOptions：处理相关业务逻辑；调用 QAbstractItemView::viewOptions、QStyleOptionViewItem::QStyleOptionViewItem、QStyleOption::init、QWidget::hasFocus、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：viewOptions
// 地址：0x41923942
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::viewOptions() const */

void QAbstractItemView::viewOptions(void)

{
  char cVar1;
  QStyleOptionViewItem *in_r0;
  int *piVar2;
  QWidget *in_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QLocale aQStack_1c [4];

  iVar5 = *(int *)(in_r1 + 4);
  QStyleOptionViewItem::QStyleOptionViewItem(in_r0);
  QStyleOption::init((QStyleOption *)in_r0,in_r1);
  iVar3 = *(int *)(in_r1 + 0x14);
  *(uint *)(in_r0 + 8) = *(uint *)(in_r0 + 8) & 0xffffdfff;
  QFont::operator=((QFont *)(in_r0 + 0x48),(QFont *)(iVar3 + 0x28));
  iVar3 = QWidget::hasFocus(in_r1);
  if (iVar3 == 0) {
    *(uint *)(in_r0 + 8) = *(uint *)(in_r0 + 8) & 0xfffeffff;
  }
  *(uint *)(in_r0 + 8) = *(uint *)(in_r0 + 8) & 0xfffffeff;
  if ((*(int *)(iVar5 + 0x24c) < 0) || (*(int *)(iVar5 + 0x250) < 0)) {
    piVar2 = (int *)QWidget::style(in_r1);
    uVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x41,0);
    *(undefined4 *)(in_r0 + 0x40) = uVar4;
    *(undefined4 *)(in_r0 + 0x44) = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x250);
    *(undefined4 *)(in_r0 + 0x40) = *(undefined4 *)(iVar5 + 0x24c);
    *(undefined4 *)(in_r0 + 0x44) = uVar4;
  }
  *(undefined4 *)(in_r0 + 0x30) = 0x81;
  *(undefined4 *)(in_r0 + 0x34) = 0x84;
  uVar4 = *(undefined4 *)(iVar5 + 0x254);
  *(undefined4 *)(in_r0 + 0x3c) = 0;
  *(undefined4 *)(in_r0 + 0x10) = 0;
  *(undefined4 *)(in_r0 + 0x14) = 0;
  *(undefined4 *)(in_r0 + 0x38) = uVar4;
  *(undefined4 *)(in_r0 + 0x18) = 0xffffffff;
  *(undefined4 *)(in_r0 + 0x1c) = 0xffffffff;
  piVar2 = (int *)QWidget::style(in_r1);
  iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x3c,0);
  cVar1 = *(char *)(iVar5 + 0x291);
  in_r0[0x50] = (QStyleOptionViewItem)(iVar3 != 0);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_r0 + 0x54) = 1;
  }
  QWidget::locale();
  QLocale::operator=((QLocale *)(in_r0 + 0x58),aQStack_1c);
  QLocale::~QLocale(aQStack_1c);
  QLocale::setNumberOptions((QLocale *)(in_r0 + 0x58),1);
  *(QWidget **)(in_r0 + 0x5c) = in_r1;
  return;
}
