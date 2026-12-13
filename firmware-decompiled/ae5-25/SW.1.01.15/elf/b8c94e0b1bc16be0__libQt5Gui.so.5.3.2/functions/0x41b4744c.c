// 功能：构造 Parser 对象。
// 名称：Parser
// 地址：0x41b4744c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::Parser() */

void __thiscall QCss::Parser::Parser(Parser *this)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  this[0xc] = (Parser)0x0;
  return;
}
