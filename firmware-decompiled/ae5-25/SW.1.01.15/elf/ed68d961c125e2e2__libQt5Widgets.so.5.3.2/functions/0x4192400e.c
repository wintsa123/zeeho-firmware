// 功能：实现 model：处理相关业务逻辑；调用 QAbstractItemView::model、QAbstractItemModelPrivate::staticEmptyModel，根据条件分支处理，返回处理结果。
// 名称：model
// 地址：0x4192400e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::model() const */

undefined4 __thiscall QAbstractItemView::model(QAbstractItemView *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)(iVar3 + 0x18c);
  iVar1 = QAbstractItemModelPrivate::staticEmptyModel();
  if (iVar4 == iVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x18c);
  }
  return uVar2;
}
