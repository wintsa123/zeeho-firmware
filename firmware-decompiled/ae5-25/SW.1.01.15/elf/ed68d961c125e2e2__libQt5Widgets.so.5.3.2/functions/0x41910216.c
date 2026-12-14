// 功能：实现 _q_deleteSelected：清理、释放相关资源或注销对象；调用 QWidgetLineControl::_q_deleteSelected、FUN_418e15f2、resetInputContext、removeSelectedText、finishChange，根据条件分支处理，返回处理结果。
// 名称：_q_deleteSelected
// 地址：0x41910216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::_q_deleteSelected() */

void __thiscall QWidgetLineControl::_q_deleteSelected(QWidgetLineControl *this)

{
  int iVar1;

  iVar1 = FUN_418e15f2();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(this + 0x74);
  resetInputContext(this);
  removeSelectedText(this);
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 2);
  finishChange(this,iVar1,false,true);
  return;
}
