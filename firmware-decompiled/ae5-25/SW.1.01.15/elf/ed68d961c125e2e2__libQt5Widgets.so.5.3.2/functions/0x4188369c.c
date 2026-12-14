// 功能：实现 naturalWidgetPalette：处理相关业务逻辑；调用 QWidgetPrivate::naturalWidgetPalette、QApplication::palette、FUN_418739be、QGraphicsWidget::palette、QGuiApplication::palette，操作全局量 LAB_41883702，根据条件分支处理，读写参数对象字段。
// 名称：naturalWidgetPalette
// 地址：0x4188369c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::naturalWidgetPalette(unsigned int) const */

uint QWidgetPrivate::naturalWidgetPalette(uint param_1)

{
  int iVar1;
  QPalette *pQVar2;
  uint in_r1;
  int in_r2;
  undefined4 in_r3;
  undefined4 uVar3;
  QWidget *pQVar4;
  uint uStack_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;

  pQVar4 = *(QWidget **)(in_r1 + 4);
  uStack_28 = param_1;
  local_24 = in_r1;
  local_20 = in_r2;
  local_1c = in_r3;
  QApplication::palette((QApplication *)param_1,pQVar4);
  iVar1 = FUN_418739be(pQVar4,0x61);
  if ((iVar1 != 0) ||
     (((*(int *)(*(int *)(pQVar4 + 0x14) + 8) << 0x1f < 0 &&
       (iVar1 = FUN_418739be(pQVar4,0x50), iVar1 == 0)) &&
      ((*(int *)(in_r1 + 0x40) == 0 || (*(int *)(*(int *)(in_r1 + 0x40) + 8) == 0))))))
  goto LAB_41883702;
  pQVar4 = *(QWidget **)(*(int *)(pQVar4 + 4) + 8);
  if (pQVar4 == (QWidget *)0x0) {
    if ((*(int *)(in_r1 + 0x40) == 0) || (*(int *)(*(int *)(in_r1 + 0x40) + 8) == 0))
    goto LAB_41883702;
    QGraphicsWidget::palette();
    local_24 = local_24 & 0xf | in_r2 << 4;
  }
  else {
    iVar1 = FUN_418739be(pQVar4,0x61);
    if (iVar1 != 0) goto LAB_41883702;
    QGuiApplication::palette();
    iVar1 = QPalette::isCopyOf((QPalette *)param_1);
    QPalette::~QPalette((QPalette *)&local_20);
    if (iVar1 != 0) {
      pQVar2 = (QPalette *)QWidget::palette(pQVar4);
      QPalette::operator=((QPalette *)param_1,pQVar2);
      goto LAB_41883702;
    }
    pQVar2 = (QPalette *)QWidget::palette(pQVar4);
    QPalette::QPalette((QPalette *)&uStack_28,pQVar2);
    local_24 = local_24 & 0xf | in_r2 << 4;
  }
  QPalette::resolve((QPalette *)&local_20);
  *(undefined4 *)(param_1 + 4) = local_1c;
  uVar3 = *(undefined4 *)param_1;
  *(int *)param_1 = local_20;
  local_20 = uVar3;
  QPalette::~QPalette((QPalette *)&local_20);
  QPalette::~QPalette((QPalette *)&uStack_28);
LAB_41883702:
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xf;
  return param_1;
}
