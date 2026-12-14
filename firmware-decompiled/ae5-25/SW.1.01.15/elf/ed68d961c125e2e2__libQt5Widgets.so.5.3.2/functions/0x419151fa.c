// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QPlainTextEdit::scrollContentsBy、QAbstractSlider::value、FUN_419151bc，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x419151fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::scrollContentsBy(int, int) */

void QPlainTextEdit::scrollContentsBy(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = QAbstractSlider::value(*(QAbstractSlider **)(iVar2 + 0x134));
  FUN_419151bc(iVar2,uVar1,param_2,in_r3);
  return;
}
