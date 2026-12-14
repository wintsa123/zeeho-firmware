// 功能：实现 charFormatIndex：转换、编码或序列化数据；调用 QTextBlock::charFormatIndex、FUN_41b2dc12，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：charFormatIndex
// 地址：0x41b26350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::charFormatIndex() const */

undefined4 __thiscall QTextBlock::charFormatIndex(QTextBlock *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_41b2dc12();
  return uVar1;
}
