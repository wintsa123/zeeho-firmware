// 功能：QDirModel：设置 ResolveSymlinks。
// 名称：setResolveSymlinks
// 地址：0x4194600c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setResolveSymlinks(bool) */

void __thiscall QDirModel::setResolveSymlinks(QDirModel *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x6c) = param_1;
  return;
}
