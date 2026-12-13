// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x6c) 的值。
// 名称：resolveSymlinks
// 地址：0x41946014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::resolveSymlinks() const */

undefined1 __thiscall QDirModel::resolveSymlinks(QDirModel *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x6c);
}
