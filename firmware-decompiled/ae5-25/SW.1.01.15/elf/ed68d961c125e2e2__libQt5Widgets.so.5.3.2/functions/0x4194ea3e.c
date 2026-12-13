// 功能：QTableWidgetItem：设置 数据。
// 名称：setData
// 地址：0x4194ea3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::setData(int, QVariant const&) */

void __thiscall QTableWidgetItem::setData(QTableWidgetItem *this,int param_1,QVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QVariant aQStack_40 [16];
  int local_30 [2];
  QVariant aQStack_28 [20];

  iVar1 = *(int *)(this + 8);
  if (param_1 == 2) {
    param_1 = 0;
  }
  iVar2 = 0;
  do {
    if (*(int *)(iVar1 + 4) <= iVar2) {
      ::QVariant::QVariant(aQStack_40,param_2);
      local_30[0] = param_1;
      ::QVariant::QVariant(aQStack_28,aQStack_40);
      FUN_4194b49c(this + 8,local_30);
      ::QVariant::~QVariant(aQStack_28);
      ::QVariant::~QVariant(aQStack_40);
LAB_4194eaa0:
      if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
        QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
        iVar1 = FUN_4194f64c();
        if (iVar1 != 0) {
          FUN_4194e892(iVar1,this);
        }
      }
      return;
    }
    iVar3 = iVar2 * 0x18;
    if (*(int *)(iVar1 + iVar3 + *(int *)(iVar1 + 0xc)) == param_1) {
      FUN_4194b592(this + 8);
      iVar1 = ::QVariant::cmp((QVariant *)
                              (*(int *)(this + 8) + *(int *)(*(int *)(this + 8) + 0xc) + iVar3 + 8))
      ;
      if (iVar1 != 0) {
        return;
      }
      FUN_4194b592(this + 8);
      ::QVariant::operator=
                ((QVariant *)(*(int *)(this + 8) + iVar3 + *(int *)(*(int *)(this + 8) + 0xc) + 8),
                 param_2);
      goto LAB_4194eaa0;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
