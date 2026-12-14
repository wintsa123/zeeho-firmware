// 功能：实现 takeAt：处理相关业务逻辑；调用 QGridLayout::takeAt、FUN_4187c86e、QListData::remove、QObject::setParent、FUN_4187c77e，根据条件分支处理，返回处理结果。
// 名称：takeAt
// 地址：0x4187ad86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::takeAt(int) */

int * __thiscall QGridLayout::takeAt(QGridLayout *this,int param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  iVar1 = *(int *)(this + 4);
  if (param_1 < *(int *)(*(int *)(iVar1 + 0x94) + 0xc) - *(int *)(*(int *)(iVar1 + 0x94) + 8)) {
    iVar5 = *(int *)(iVar1 + 4);
    FUN_4187c86e(iVar1 + 0x94);
    puVar3 = *(undefined4 **)
              (*(int *)(iVar1 + 0x94) + (*(int *)(*(int *)(iVar1 + 0x94) + 8) + param_1) * 4 + 0x10)
    ;
    QListData::remove(iVar1 + 0x94);
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      *puVar3 = 0;
      pQVar2 = (QObject *)(**(code **)(*piVar4 + 0x38))(piVar4);
      if ((pQVar2 != (QObject *)0x0) && (iVar5 == *(int *)(*(int *)(pQVar2 + 4) + 8))) {
        QObject::setParent(pQVar2);
      }
      FUN_4187c77e(puVar3);
      operator_delete(puVar3);
      return piVar4;
    }
  }
  return (int *)0x0;
}
