// 功能：功能未能确认；可见对 QTextFormat、QArrayData::deallocate 的调用。
// 名称：FUN_41b18216
// 地址：0x41b18216
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b18216(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QTextFormat *this;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (this = (QTextFormat *)(param_1 + iVar2); this != (QTextFormat *)(param_1 + iVar2 + iVar1 * 8)
      ; this = this + 8) {
    QTextFormat::~QTextFormat(this);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
