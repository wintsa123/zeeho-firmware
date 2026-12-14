// 功能：QList<configListItem*> 私有节点析构：逆序取出节点指针，非空时调用 configListItem 析构并按 0x2c 字节释放，最后释放 QList 数据块。
// 名称：FUN_00119e92
// 地址：0x119e92
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00119e92(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  configListItem *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(configListItem **)pDVar2;
    if (this != (configListItem *)0x0) {
      configListItem::~configListItem(this);
      operator_delete(this,0x2c);
    }
  }
  QListData::dispose(param_1);
  return;
}
