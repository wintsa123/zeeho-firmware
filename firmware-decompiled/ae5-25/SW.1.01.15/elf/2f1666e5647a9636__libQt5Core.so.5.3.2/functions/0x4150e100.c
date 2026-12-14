// 功能：实现 decomposition：处理相关业务逻辑；调用 QChar::decomposition，返回处理结果。
// 名称：decomposition
// 地址：0x4150e100
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::decomposition() const */

QChar * __thiscall QChar::decomposition(QChar *this)

{
  decomposition((uint)this);
  return this;
}
