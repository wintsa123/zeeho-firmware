// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QWidgetTextControl::selectAll、QTextCursor::position、QTextCursor::anchor、QTextCursor::select、FUN_4190960e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：selectAll
// 地址：0x41909bd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::selectAll() */

void __thiscall QWidgetTextControl::selectAll(QWidgetTextControl *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = *(int *)(this + 4);
  iVar1 = QTextCursor::position();
  iVar2 = QTextCursor::anchor();
  QTextCursor::select(iVar5 + 0x48,3);
  iVar3 = QTextCursor::position();
  iVar4 = QTextCursor::anchor();
  iVar1 = iVar1 - iVar2;
  iVar3 = iVar3 - iVar4;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  FUN_4190960e(iVar5,iVar3 != iVar1);
  *(undefined1 *)(iVar5 + 0x4c) = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  updateRequest(this,(QRectF *)&local_30);
  return;
}
