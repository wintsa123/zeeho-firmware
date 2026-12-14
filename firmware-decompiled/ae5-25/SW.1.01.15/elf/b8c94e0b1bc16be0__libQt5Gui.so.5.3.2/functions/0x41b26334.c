// 功能：实现 blockFormatIndex：转换、编码或序列化数据；调用 QTextBlock::blockFormatIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blockFormatIndex
// 地址：0x41b26334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::blockFormatIndex() const */

undefined4 __thiscall QTextBlock::blockFormatIndex(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x28);
}
