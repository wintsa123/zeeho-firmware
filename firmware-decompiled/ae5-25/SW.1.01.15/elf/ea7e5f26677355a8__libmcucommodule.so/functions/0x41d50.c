// 功能：从尾部向前析构字符串列表的有效元素，然后释放 QListData，供列表扩容及最后一次解除引用使用。
// 名称：FUN_00041d50
// 地址：0x41d50
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00041d50(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QString::~QString((QString *)this);
  }
  QListData::dispose(param_1);
  return;
}
