// 功能：实现 headerDataChanged：处理相关业务逻辑；调用 QHeaderView::headerDataChanged、count、visualIndex、FUN_4192f770、FUN_4192ada8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：headerDataChanged
// 地址：0x4192c97c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::headerDataChanged(Qt::Orientation, int, int) */

void __thiscall
QHeaderView::headerDataChanged(QHeaderView *this,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QHeaderView *local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(this + 4);
  if ((((*(int *)(iVar4 + 0x2a4) == param_2) && (-1 < param_3)) && (-1 < param_4)) &&
     ((local_30 = this, local_2c = param_2, local_28 = param_3, local_24 = param_4,
      iVar1 = count(this), param_3 < iVar1 && (iVar1 = count(this), param_4 < iVar1)))) {
    iVar5 = 0x7fffffff;
    *(undefined4 *)(iVar4 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x2cc) = 0xffffffff;
    iVar1 = -1;
    while (param_3 <= param_4) {
      iVar2 = visualIndex(this,param_3);
      param_3 = param_3 + 1;
      if (iVar2 <= iVar5) {
        iVar5 = iVar2;
      }
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
    }
    FUN_4192f770(iVar4);
    uVar3 = FUN_4192ada8(iVar4,iVar5);
    iVar5 = FUN_4192ada8(iVar4,iVar1);
    iVar1 = FUN_4192ad86(iVar4,iVar1);
    local_24 = iVar5 + iVar1 + -1;
    iVar1 = *(int *)(*(QWidget **)(iVar4 + 0x150) + 0x14);
    if (param_2 == 1) {
      local_2c = 0;
      local_30 = (QHeaderView *)uVar3;
      local_28 = local_24;
      local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    }
    else {
      local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_30 = (QHeaderView *)0x0;
      local_2c = uVar3;
    }
    QWidget::update(*(QWidget **)(iVar4 + 0x150),(QRect *)&local_30);
  }
  return;
}
