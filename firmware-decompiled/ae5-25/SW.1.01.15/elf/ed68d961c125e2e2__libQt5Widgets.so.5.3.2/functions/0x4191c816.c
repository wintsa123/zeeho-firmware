// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xb0) 的值。
// 名称：filter
// 地址：0x4191c816
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::filter() const */

undefined4 __thiscall QFileSystemModel::filter(QFileSystemModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb0);
}
