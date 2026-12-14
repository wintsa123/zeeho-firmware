// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::~QTextFormat、QTextCursor::~QTextCursor、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_419091d4
// 地址：0x419091d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419091d4(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QTextCursor *this;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QTextCursor *)(param_1 + iVar2);
      this != (QTextCursor *)(param_1 + iVar1 * 0xc + iVar2); this = this + 0xc) {
    QTextFormat::~QTextFormat((QTextFormat *)(this + 4));
    QTextCursor::~QTextCursor(this);
  }
  QArrayData::deallocate(param_1,0xc,4);
  return;
}
