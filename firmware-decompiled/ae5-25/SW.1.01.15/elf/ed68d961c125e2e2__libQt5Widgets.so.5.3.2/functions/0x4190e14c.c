// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4190e14c
// 地址：0x4190e14c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190e14c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  QTextCursor *this;
  undefined4 *puVar1;
  QTextCursor *pQVar2;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    this = operator_new(0xc);
    puVar1 = puVar1 + 1;
    pQVar2 = (QTextCursor *)*puVar1;
    QTextCursor::QTextCursor(this,pQVar2);
    QTextFormat::QTextFormat((QTextFormat *)(this + 4),(QTextFormat *)(pQVar2 + 4));
    *param_1 = this;
  }
  return;
}
