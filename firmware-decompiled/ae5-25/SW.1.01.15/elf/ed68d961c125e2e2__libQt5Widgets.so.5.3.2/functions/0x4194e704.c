// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_4194c498、QMetaObject::cast、FUN_4194c6c0、QTableWidget::setItem，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194e704
// 地址：0x4194e704
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194e704(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  QTableWidget *this;
  QTableWidgetItem *pQVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined **ppuVar6;
  int iVar7;

  uVar4 = param_1;
  piVar5 = param_2;
  iVar7 = param_3;
  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_4194c498(param_1,param_2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(piVar2,param_4,param_3,*(code **)(*piVar2 + 0x10),uVar4,piVar5);
      return iVar1;
    }
    if ((*(uint *)(param_3 + 8) & 0x3fffffff) != 0) {
      ppuVar6 = &QTableWidget::staticMetaObject;
      this = (QTableWidget *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
      if (this != (QTableWidget *)0x0) {
        pQVar3 = (QTableWidgetItem *)FUN_4194c6c0(param_1);
        (**(code **)(*(int *)pQVar3 + 0x10))
                  (pQVar3,param_4,param_3,*(code **)(*(int *)pQVar3 + 0x10),uVar4,ppuVar6,iVar7);
        QTableWidget::setItem(this,*param_2,param_2[1],pQVar3);
        return iVar1;
      }
    }
  }
  return 0;
}
