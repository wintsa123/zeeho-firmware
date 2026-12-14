// 功能：实现 internalSetSloppyAction：设置、写入或发送数据；调用 QMenu::internalSetSloppyAction、FUN_418ea630，根据条件分支处理，返回处理结果。
// 名称：internalSetSloppyAction
// 地址：0x418eb1a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::internalSetSloppyAction() */

void __thiscall QMenu::internalSetSloppyAction(QMenu *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x174) != 0) {
    FUN_418ea630();
  }
  return;
}
