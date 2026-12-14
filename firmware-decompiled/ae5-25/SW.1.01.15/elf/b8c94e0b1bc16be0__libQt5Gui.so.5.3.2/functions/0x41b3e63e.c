// 功能：实现 insertFragment：设置、写入或发送数据；调用 QTextCursor::insertFragment、FUN_41b3fa9a、QTextDocumentFragment::isEmpty、FUN_41b2ff10、QTextCursorPrivate::remove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertFragment
// 地址：0x41b3e63e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertFragment(QTextDocumentFragment const&) */

void QTextCursor::insertFragment(QTextDocumentFragment *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QTextDocumentFragment *in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar3;

  if (((*(int *)param_1 != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)param_1 + 4) != 0)) &&
     (iVar1 = QTextDocumentFragment::isEmpty(in_r1), iVar1 == 0)) {
    FUN_41b3fa9a(param_1);
    FUN_41b2ff10(*(undefined4 *)(*(int *)param_1 + 4));
    FUN_41b3fa9a(param_1);
    QTextCursorPrivate::remove(*(QTextCursorPrivate **)param_1);
    FUN_41b41e52(*(undefined4 *)in_r1,param_1);
    FUN_41b3fa9a(param_1);
    FUN_41b2eba8(*(undefined4 *)(*(int *)param_1 + 4));
    if ((*(int *)in_r1 != 0) && (*(int *)(*(int *)in_r1 + 4) != 0)) {
      FUN_41b3fa9a(param_1);
      uVar3 = *(undefined4 *)(*(int *)param_1 + 4);
      uVar2 = QTextDocument::docHandle(*(QTextDocument **)(*(int *)in_r1 + 4));
      FUN_41b2af74(uVar3,uVar2,extraout_r2,in_r3);
      return;
    }
  }
  return;
}
