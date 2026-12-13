// 功能：QListWidgetItem：设置 数据。
// 名称：setData
// 地址：0x41949d8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::setData(int, QVariant const&) */

void __thiscall QListWidgetItem::setData(QListWidgetItem *this,int param_1,QVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QVariant aQStack_40 [16];
  int local_30 [2];
  QVariant aQStack_28 [16];

  iVar4 = *(int *)(this + 0x10);
  if (param_1 == 2) {
    param_1 = 0;
  }
  iVar3 = 0;
  iVar2 = *(int *)(iVar4 + 4);
  do {
    if (*(int *)(iVar2 + 4) <= iVar3) {
      ::QVariant::QVariant(aQStack_40,param_2);
      local_30[0] = param_1;
      ::QVariant::QVariant(aQStack_28,aQStack_40);
      FUN_4194b49c(iVar4 + 4,local_30);
      ::QVariant::~QVariant(aQStack_28);
      ::QVariant::~QVariant(aQStack_40);
LAB_41949de6:
      if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
        QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
        iVar4 = FUN_4194af5c();
        if (iVar4 != 0) {
          FUN_4194920e(iVar4,this);
        }
      }
      return;
    }
    iVar1 = *(int *)(iVar2 + 0xc) + iVar3 * 0x18;
    if (*(int *)(iVar2 + iVar1) == param_1) {
      iVar4 = ::QVariant::cmp((QVariant *)(iVar2 + iVar1 + 8));
      if (iVar4 != 0) {
        return;
      }
      iVar4 = *(int *)(this + 0x10);
      FUN_4194b592(iVar4 + 4);
      iVar4 = *(int *)(iVar4 + 4);
      ::QVariant::operator=((QVariant *)(iVar4 + iVar3 * 0x18 + *(int *)(iVar4 + 0xc) + 8),param_2);
      goto LAB_41949de6;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
