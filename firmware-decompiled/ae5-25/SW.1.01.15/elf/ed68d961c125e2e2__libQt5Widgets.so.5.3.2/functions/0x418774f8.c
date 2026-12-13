// 功能：功能未能确认；可见对 QListData::remove、QObject::setParent 的调用。
// 名称：takeAt
// 地址：0x418774f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::takeAt(int) */

int * __thiscall QBoxLayout::takeAt(QBoxLayout *this,int param_1)

{
  int iVar1;
  QObject *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar4 = iVar5 + 0x70;
    iVar1 = FUN_41878350(iVar4);
    if (param_1 < iVar1) {
      FUN_41878450(iVar4);
      iVar5 = *(int *)(iVar5 + 0x70);
      puVar6 = *(undefined4 **)(iVar5 + (*(int *)(iVar5 + 8) + param_1) * 4 + 0x10);
      QListData::remove(iVar4);
      piVar3 = (int *)*puVar6;
      operator_delete(puVar6);
      pQVar2 = (QObject *)(**(code **)(*piVar3 + 0x38))(piVar3);
      if ((pQVar2 != (QObject *)0x0) && (this == *(QBoxLayout **)(*(int *)(pQVar2 + 4) + 8))) {
        QObject::setParent(pQVar2);
      }
      (**(code **)(*(int *)this + 0x30))(this);
      return piVar3;
    }
  }
  return (int *)0x0;
}
