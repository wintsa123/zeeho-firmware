// 功能：实现 moveCursor：复制、移动或整理数据；调用 QWidgetLineControl::moveCursor、commitPreedit、FUN_418e34e0、FUN_41910dba、updateDisplayText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：moveCursor
// 地址：0x4190f334
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::moveCursor(int, bool) */

void __thiscall QWidgetLineControl::moveCursor(QWidgetLineControl *this,int param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  commitPreedit();
  if ((*(int *)(this + 0x14) != param_1) &&
     (this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 2), *(int *)(this + 0x6c) != 0)) {
    if (*(int *)(this + 0x14) < param_1) {
      param_1 = FUN_418e34e0();
    }
    else {
      param_1 = FUN_41910dba(this,param_1);
    }
  }
  if (param_2) {
    iVar1 = *(int *)(this + 0x7c);
    iVar2 = *(int *)(this + 0x80);
    iVar3 = *(int *)(this + 0x14);
    if (iVar1 < iVar2) {
      if (iVar3 == iVar1) {
        iVar3 = iVar2;
      }
      else if (iVar3 == iVar2) {
        iVar3 = iVar1;
      }
    }
    if (param_1 < iVar3) {
      *(int *)(this + 0x7c) = param_1;
    }
    else {
      *(int *)(this + 0x7c) = iVar3;
    }
    if (iVar3 < param_1) {
      *(int *)(this + 0x80) = param_1;
    }
    else {
      *(int *)(this + 0x80) = iVar3;
    }
    updateDisplayText(this,false);
  }
  else {
    FUN_41910d7e(this);
  }
  *(int *)(this + 0x14) = param_1;
  if ((param_2) || ((char)this[0x24] < '\0')) {
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0x7f);
    selectionChanged(this);
  }
  emitCursorPositionChanged(this);
  return;
}
