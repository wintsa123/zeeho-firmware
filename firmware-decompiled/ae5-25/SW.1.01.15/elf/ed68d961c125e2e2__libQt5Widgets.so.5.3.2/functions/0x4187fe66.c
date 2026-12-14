// 功能：实现 insertWidget：设置、写入或发送数据；调用 QStackedLayout::insertWidget、QLayout::addChildWidget、FUN_4188012c、QLayoutPrivate::createWidgetItem、QListData::insert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertWidget
// 地址：0x4187fe66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::insertWidget(int, QWidget*) */

QWidget * QStackedLayout::insertWidget(int param_1,QWidget *param_2)

{
  QWidget *pQVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QWidget *pQVar4;
  QWidget *in_r2;
  QWidget *pQVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 4);
  iVar7 = iVar6 + 0x70;
  QLayout::addChildWidget((QLayout *)param_1,in_r2);
  pQVar1 = (QWidget *)FUN_4188012c(iVar7);
  pQVar4 = param_2;
  if ((int)pQVar1 <= (int)param_2) {
    pQVar4 = pQVar1;
  }
  pQVar5 = (QWidget *)((uint)pQVar1 & (int)pQVar4 >> 0x20);
  if (param_2 < pQVar1) {
    pQVar5 = pQVar4;
  }
  uVar2 = QLayoutPrivate::createWidgetItem((QLayout *)param_1,in_r2);
  if (**(uint **)(iVar6 + 0x70) < 2) {
    puVar3 = (undefined4 *)QListData::insert(iVar7);
    *puVar3 = uVar2;
  }
  else {
    puVar3 = (undefined4 *)FUN_418801bc(iVar7,pQVar5,1);
    *puVar3 = uVar2;
  }
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  iVar7 = *(int *)(iVar6 + 0x74);
  if (iVar7 < 0) {
    setCurrentIndex((QStackedLayout *)param_1,(int)pQVar5);
  }
  else {
    if ((int)pQVar5 <= iVar7) {
      *(int *)(iVar6 + 0x74) = iVar7 + 1;
    }
    if (*(int *)(iVar6 + 0x78) == 0) {
      QWidget::hide(in_r2);
    }
    QWidget::lower(in_r2);
  }
  return pQVar5;
}
