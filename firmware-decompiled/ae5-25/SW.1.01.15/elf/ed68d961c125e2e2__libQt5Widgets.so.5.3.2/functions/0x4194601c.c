// 功能：QDirModel：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x4194601c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setReadOnly(bool) */

void __thiscall QDirModel::setReadOnly(QDirModel *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x6d) = param_1;
  return;
}
