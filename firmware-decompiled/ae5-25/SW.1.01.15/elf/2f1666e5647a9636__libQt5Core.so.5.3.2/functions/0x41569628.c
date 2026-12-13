// 功能：QUrlQuery：查询 PairDelimiter。
// 名称：queryPairDelimiter
// 地址：0x41569628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::queryPairDelimiter() const */

undefined2 __thiscall QUrlQuery::queryPairDelimiter(QUrlQuery *this)

{
  if (*(int *)this == 0) {
    return 0x26;
  }
  return *(undefined2 *)(*(int *)this + 10);
}
