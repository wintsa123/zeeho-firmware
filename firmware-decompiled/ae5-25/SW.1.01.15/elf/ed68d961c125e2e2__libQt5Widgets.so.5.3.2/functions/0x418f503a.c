// 功能：实现 sizes：处理相关业务逻辑；调用 QSplitter::sizes、QWidget::ensurePolished、FUN_418f6090、FUN_418f609a、FUN_41876a52，包含循环遍历，返回处理结果。
// 名称：sizes
// 地址：0x418f503a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::sizes() const */

void QSplitter::sizes(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *puVar2;
  QWidget *in_r1;
  int iVar3;
  int iVar4;
  undefined1 local_28 [12];

  iVar4 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  *in_r0 = &QListData::shared_null;
  for (iVar3 = 0; iVar1 = FUN_418f6090(iVar4 + 300), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_418f609a(iVar4 + 300,iVar3);
    FUN_41876a52(local_28,*puVar2);
    FUN_418dc500();
  }
  return;
}
