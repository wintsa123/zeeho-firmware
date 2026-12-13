// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x1b0) 的值。
// 名称：entityResolver
// 地址：0x415d1428
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::entityResolver() const */

undefined4 __thiscall QXmlStreamReader::entityResolver(QXmlStreamReader *this)

{
  return *(undefined4 *)(*(int *)this + 0x1b0);
}
