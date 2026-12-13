// 功能：QDirModel：设置 IconProvider。
// 名称：setIconProvider
// 地址：0x41945ff4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setIconProvider(QFileIconProvider*) */

void __thiscall QDirModel::setIconProvider(QDirModel *this,QFileIconProvider *param_1)

{
  *(QFileIconProvider **)(*(int *)(this + 4) + 0x7c) = param_1;
  return;
}
