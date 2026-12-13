// 功能：SetupBongioviModel：设置 LightIndex。
// 名称：setLightIndex
// 地址：0x8f8d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::setLightIndex(int) */

void __thiscall SetupBongioviModel::setLightIndex(SetupBongioviModel *this,int param_1)

{
  QAbstractItemModel::beginResetModel();
  *(int *)(this + 0xc) = param_1;
  QAbstractItemModel::endResetModel();
  return;
}
