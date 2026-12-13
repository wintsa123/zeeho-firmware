// 功能：析构 SpTableList 对象。
// 名称：~SpTableList
// 地址：0x41fe8bbc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::~SpTableList() */

SpTableList * __thiscall SpTableList::~SpTableList(SpTableList *this)

{
  *(undefined ***)this = &PTR_metaObject_4200477c;
  *(undefined ***)(this + 8) = &PTR__SpTableList_420048f4;
  QTableView::~QTableView((QTableView *)this);
  return this;
}
