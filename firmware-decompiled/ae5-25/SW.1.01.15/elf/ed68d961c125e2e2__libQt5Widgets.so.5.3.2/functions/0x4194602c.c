// 功能：QDirModel：设置 LazyChildCount。
// 名称：setLazyChildCount
// 地址：0x4194602c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setLazyChildCount(bool) */

void __thiscall QDirModel::setLazyChildCount(QDirModel *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x6e) = param_1;
  return;
}
