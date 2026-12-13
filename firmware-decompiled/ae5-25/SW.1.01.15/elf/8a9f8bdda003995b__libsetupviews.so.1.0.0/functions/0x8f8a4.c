// 功能：构造 SetupBongioviModel 对象。
// 名称：SetupBongioviModel
// 地址：0x8f8a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::SetupBongioviModel(QObject*) */

SetupBongioviModel * __thiscall
SetupBongioviModel::SetupBongioviModel(SetupBongioviModel *this,QObject *param_1)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0018a3b4;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return this;
}
