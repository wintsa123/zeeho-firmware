// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCursor::~QCursor、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41adedce
// 地址：0x41adedce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adedce(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QCursor *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QCursor **)pDVar2;
    if (this != (QCursor *)0x0) {
      QCursor::~QCursor(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
