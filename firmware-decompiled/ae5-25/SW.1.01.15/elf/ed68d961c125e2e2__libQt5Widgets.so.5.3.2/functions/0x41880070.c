// 功能：实现 takeAt：处理相关业务逻辑；调用 QStackedLayout::takeAt、FUN_41880172、QListData::remove、FUN_4188012c、currentChanged，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：takeAt
// 地址：0x41880070
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::takeAt(int) */

int * __thiscall QStackedLayout::takeAt(QStackedLayout *this,int param_1)

{
  QWidget *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  if ((param_1 < 0) ||
     (*(int *)(*(int *)(iVar3 + 0x70) + 0xc) - *(int *)(*(int *)(iVar3 + 0x70) + 8) <= param_1)) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar4 = iVar3 + 0x70;
    FUN_41880172(iVar4);
    piVar2 = *(int **)(*(int *)(iVar3 + 0x70) + (*(int *)(*(int *)(iVar3 + 0x70) + 8) + param_1) * 4
                      + 0x10);
    QListData::remove(iVar4);
    iVar1 = *(int *)(iVar3 + 0x74);
    if (iVar1 == param_1) {
      *(undefined4 *)(iVar3 + 0x74) = 0xffffffff;
      iVar3 = FUN_4188012c(iVar4);
      if (iVar3 < 1) {
        currentChanged(this,-1);
      }
      else {
        if (iVar3 == param_1) {
          iVar3 = param_1 + -1;
        }
        else {
          iVar3 = param_1;
        }
        setCurrentIndex(this,iVar3);
      }
    }
    else if (param_1 <= iVar1) {
      *(int *)(iVar3 + 0x74) = iVar1 + -1;
    }
    widgetRemoved(this,param_1);
    iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2);
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2),
       -1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0x10) << 0x1d))) {
      this_00 = (QWidget *)(**(code **)(*piVar2 + 0x34))(piVar2);
      QWidget::hide(this_00);
    }
  }
  return piVar2;
}
