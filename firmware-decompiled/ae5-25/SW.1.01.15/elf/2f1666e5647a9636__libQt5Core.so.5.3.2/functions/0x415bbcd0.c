// 功能：QTextDecoder：检查是否具有 Failure。
// 名称：hasFailure
// 地址：0x415bbcd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDecoder::hasFailure() const */

bool __thiscall QTextDecoder::hasFailure(QTextDecoder *this)

{
  return *(int *)(this + 0xc) != 0;
}
