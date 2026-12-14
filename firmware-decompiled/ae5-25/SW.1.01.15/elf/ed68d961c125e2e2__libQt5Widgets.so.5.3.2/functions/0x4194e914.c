// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、QMetaObject::cast、FUN_4194c498、QVariant::cmp、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194e914
// 地址：0x4194e914
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194e914(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  QTableWidget *this;
  int *piVar2;
  int iVar3;
  QTableWidgetItem *pQVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  QVariant aQStack_38 [20];

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 != 0) {
    ppuVar7 = &QTableWidget::staticMetaObject;
    this = (QTableWidget *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
    piVar2 = (int *)FUN_4194c498(param_1,param_2);
    if (piVar2 != (int *)0x0) {
      iVar5 = *param_3;
      piVar2[3] = 0;
      if (*(int *)(iVar5 + 0xc) == 0) {
        piVar2[3] = (int)this;
        return iVar1;
      }
      iVar6 = 0;
      iVar5 = *(int *)(iVar5 + 0x14);
      while (iVar5 != *param_3 + 8) {
        (**(code **)(*piVar2 + 0xc))(aQStack_38,piVar2,*(undefined4 *)(iVar5 + 0xc));
        iVar3 = QVariant::cmp(aQStack_38);
        QVariant::~QVariant(aQStack_38);
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 0x10))(piVar2,*(undefined4 *)(iVar5 + 0xc),iVar5 + 0x10);
          iVar6 = iVar1;
        }
        iVar5 = QMapNodeBase::nextNode();
      }
      piVar2[3] = (int)this;
      if (iVar6 == 0) {
        return iVar1;
      }
      FUN_4194e892(param_1,piVar2);
      return iVar6;
    }
    if (this != (QTableWidget *)0x0) {
      pQVar4 = (QTableWidgetItem *)FUN_4194c6c0(param_1);
      if (*(int *)(*param_3 + 0xc) != 0) {
        iVar5 = *(int *)(*param_3 + 0x14);
        while (iVar5 != *param_3 + 8) {
          (**(code **)(*(int *)pQVar4 + 0x10))
                    (pQVar4,*(undefined4 *)(iVar5 + 0xc),iVar5 + 0x10,
                     *(code **)(*(int *)pQVar4 + 0x10),ppuVar7);
          iVar5 = QMapNodeBase::nextNode();
        }
      }
      QTableWidget::setItem(this,*param_2,param_2[1],pQVar4);
      return iVar1;
    }
  }
  return 0;
}
