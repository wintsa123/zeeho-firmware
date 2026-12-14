// 功能：实现 naturalWidgetFont：处理相关业务逻辑；调用 QWidgetPrivate::naturalWidgetFont、QApplication::font、FUN_418739be、QGraphicsWidget::font、QFont::isCopyOf，操作全局量 LAB_418816be，根据条件分支处理，读写参数对象字段。
// 名称：naturalWidgetFont
// 地址：0x4188165e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::naturalWidgetFont(unsigned int) const */

uint QWidgetPrivate::naturalWidgetFont(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  QFont *pQVar3;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar4;
  undefined4 uVar5;
  QWidget *pQVar6;
  uint auStack_28 [2];
  undefined4 local_20;
  undefined4 local_1c;

  pQVar6 = *(QWidget **)(in_r1 + 4);
  auStack_28[0] = param_1;
  local_20 = in_r2;
  local_1c = in_r3;
  QApplication::font((QApplication *)param_1,pQVar6);
  iVar1 = FUN_418739be(pQVar6,0x61);
  if ((iVar1 != 0) ||
     (((*(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f < 0 &&
       (iVar1 = FUN_418739be(pQVar6,0x50), iVar1 == 0)) &&
      ((*(int *)(in_r1 + 0x40) == 0 || (*(int *)(*(int *)(in_r1 + 0x40) + 8) == 0))))))
  goto LAB_418816be;
  iVar1 = *(int *)(*(int *)(pQVar6 + 4) + 8);
  if (iVar1 == 0) {
    if ((*(int *)(in_r1 + 0x40) == 0) || (*(int *)(*(int *)(in_r1 + 0x40) + 8) == 0))
    goto LAB_418816be;
    QGraphicsWidget::font();
  }
  else {
    iVar2 = FUN_418739be(iVar1,0x61);
    if (iVar2 != 0) goto LAB_418816be;
    QApplication::font((QApplication *)&local_20);
    iVar2 = QFont::isCopyOf((QFont *)param_1);
    QFont::~QFont((QFont *)&local_20);
    pQVar3 = (QFont *)(*(int *)(iVar1 + 0x14) + 0x28);
    if (iVar2 != 0) {
      QFont::operator=((QFont *)param_1,pQVar3);
      goto LAB_418816be;
    }
    QFont::QFont((QFont *)auStack_28,pQVar3);
  }
  QFont::resolve((QFont *)&local_20);
  uVar4 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = local_20;
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = local_1c;
  local_20 = uVar4;
  local_1c = uVar5;
  QFont::~QFont((QFont *)&local_20);
  QFont::~QFont((QFont *)auStack_28);
LAB_418816be:
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}
