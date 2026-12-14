// 功能：实现 logicalIndex：处理相关业务逻辑；调用 QHeaderView::logicalIndex、FUN_4192ed5a，根据条件分支处理，返回处理结果。
// 名称：logicalIndex
// 地址：0x4192aa9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::logicalIndex(int) const */

undefined4 __thiscall QHeaderView::logicalIndex(QHeaderView *this,int param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0) || (*(int *)(*(int *)(*(int *)(this + 4) + 0x338) + 4) <= param_1)) {
    return 0xffffffff;
  }
  uVar1 = FUN_4192ed5a();
  return uVar1;
}
