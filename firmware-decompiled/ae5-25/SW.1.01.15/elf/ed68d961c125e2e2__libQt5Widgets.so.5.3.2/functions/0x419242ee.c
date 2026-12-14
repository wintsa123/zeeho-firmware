// 功能：实现 update：设置、写入或发送数据；调用 QAbstractItemView::update、FUN_418cd85a、QRect::intersects、QWidget::update，根据条件分支处理，返回处理结果。
// 名称：update
// 地址：0x419242ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::update(QModelIndex const&) */

void __thiscall QAbstractItemView::update(QAbstractItemView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  QRect aQStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar1 = FUN_418cd85a(param_1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(this + 4);
    (**(code **)(*(int *)this + 0xe4))(aQStack_38,this,param_1);
    iVar1 = *(int *)(*(int *)(iVar2 + 0x150) + 0x14);
    local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    iVar1 = QRect::intersects((QRect *)&local_28);
    if (iVar1 != 0) {
      QWidget::update(*(QWidget **)(iVar2 + 0x150),aQStack_38);
    }
  }
  return;
}
