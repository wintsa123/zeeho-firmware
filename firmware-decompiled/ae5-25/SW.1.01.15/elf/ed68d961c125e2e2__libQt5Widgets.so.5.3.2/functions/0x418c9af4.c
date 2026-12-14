// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layout、QMetaObject::cast、FUN_418c973a、QWidget::style、QSpacerItem::changeSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c9af4
// 地址：0x418c9af4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9af4(QWidget *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  QSpacerItem *pQVar5;
  QSpacerItem *pQVar6;
  code *pcVar7;
  undefined1 auStack_78 [96];

  iVar1 = QWidget::layout(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)QWidget::layout(param_1);
    iVar1 = (**(code **)(*piVar2 + 0x58))();
    if (0 < iVar1) {
      QWidget::layout(param_1);
      piVar2 = (int *)QMetaObject::cast((QObject *)&QBoxLayout::staticMetaObject);
      if (piVar2 != (int *)0x0) {
        FUN_418c973a(auStack_78,param_1);
        piVar3 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
        iVar1 = (**(code **)(*piVar3 + 0x78))
                          (piVar3,0x19,auStack_78,*(undefined4 *)(param_1 + 0x3c),0);
        uVar4 = 0;
        if (iVar1 != 0) {
          piVar3 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
          uVar4 = (**(code **)(*piVar3 + 0x70))
                            (piVar3,0x1d,auStack_78,*(undefined4 *)(param_1 + 0x3c));
        }
        piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2,0);
        pQVar5 = (QSpacerItem *)(**(code **)(*piVar3 + 0x3c))();
        if (pQVar5 != (QSpacerItem *)0x0) {
          QSpacerItem::changeSize(pQVar5,0,uVar4,1,0);
        }
        pcVar7 = *(code **)(*piVar2 + 0x4c);
        iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2);
        piVar3 = (int *)(*pcVar7)(piVar2,iVar1 + -1);
        pQVar6 = (QSpacerItem *)(**(code **)(*piVar3 + 0x3c))();
        if ((pQVar6 != (QSpacerItem *)0x0) && (pQVar5 != pQVar6)) {
          QSpacerItem::changeSize(pQVar6,0,uVar4,1,0);
        }
        (**(code **)(*piVar2 + 0x30))(piVar2);
        FUN_418b51e2(auStack_78);
      }
    }
  }
  return;
}
