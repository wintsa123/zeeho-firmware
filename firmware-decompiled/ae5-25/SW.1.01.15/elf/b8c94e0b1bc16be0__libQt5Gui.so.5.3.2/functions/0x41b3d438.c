// 功能：实现 selectedTableCells：处理相关业务逻辑；调用 QTextCursor::selectedTableCells、QTextCursorPrivate::selectedTableCells，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：selectedTableCells
// 地址：0x41b3d438
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::selectedTableCells(int*, int*, int*, int*) const */

void __thiscall
QTextCursor::selectedTableCells
          (QTextCursor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  QTextCursorPrivate *this_00;

  this_00 = *(QTextCursorPrivate **)this;
  *param_1 = -1;
  *param_3 = -1;
  *param_2 = -1;
  *param_4 = -1;
  if ((this_00 == (QTextCursorPrivate *)0x0) ||
     (*(int *)(this_00 + 0xc) == *(int *)(this_00 + 0x10))) {
    return;
  }
  QTextCursorPrivate::selectedTableCells(this_00,param_1,param_2,param_3,param_4);
  return;
}
