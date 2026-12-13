// 功能：QWidgetPrivate：设置 LayoutDirection_helper。
// 名称：setLayoutDirection_helper
// 地址：0x41885a00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setLayoutDirection_helper(Qt::LayoutDirection) */

void QWidgetPrivate::setLayoutDirection_helper
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  QObject *pQVar7;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQVar7 = *(QObject **)(param_1 + 4);
  uVar1 = (uint)(param_2 + -1 == 0);
  iStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar2 = FUN_418739be(pQVar7,0x38,param_2 + -1,param_4,param_1);
  if (uVar1 != uVar2) {
    param_1 = param_1 + 0xc;
    QWidget::setAttribute(pQVar7,0x38,uVar1);
    iVar3 = FUN_4188ac20(param_1);
    iVar6 = 0;
    if (iVar3 == 0) {
      for (; iVar3 = FUN_4188ac06(param_1), iVar6 < iVar3; iVar6 = iVar6 + 1) {
        puVar4 = (undefined4 *)FUN_4188ac10(param_1,iVar6);
        iVar3 = FUN_4188a9ce(*puVar4);
        if (((iVar3 != 0) && (-1 < *(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f)) &&
           (iVar5 = FUN_418739be(iVar3,0x39), iVar5 == 0)) {
          setLayoutDirection_helper(*(undefined4 *)(iVar3 + 4),param_2);
        }
      }
    }
    QEvent::QEvent((QEvent *)&iStack_24,0x5a);
    QCoreApplication::sendEvent(pQVar7,(QEvent *)&iStack_24);
    QEvent::~QEvent((QEvent *)&iStack_24);
  }
  return;
}
