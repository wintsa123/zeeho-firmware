// 功能：实现 layout：处理相关业务逻辑；调用 QTextBlock::layout、operator_new、QTextLayout::QTextLayout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：layout
// 地址：0x41b262a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::layout() const */

undefined4 __thiscall QTextBlock::layout(QTextBlock *this)

{
  QTextLayout *this_00;
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(int *)this != 0) {
    if (*(int *)(this + 4) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = *(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c);
      if (*(int *)(iVar2 + 0x2c) == 0) {
        this_00 = operator_new(4);
        QTextLayout::QTextLayout(this_00,this);
        *(QTextLayout **)(iVar2 + 0x2c) = this_00;
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x2c);
    }
  }
  return uVar1;
}
