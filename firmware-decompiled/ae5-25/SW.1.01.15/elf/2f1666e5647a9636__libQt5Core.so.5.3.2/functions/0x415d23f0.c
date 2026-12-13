// 功能：QXmlStreamAttribute：执行赋值操作。
// 名称：operator=
// 地址：0x415d23f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttribute::TEMPNAMEPLACEHOLDERVALUE(QXmlStreamAttribute const&) */

QXmlStreamAttribute * __thiscall
QXmlStreamAttribute::operator=(QXmlStreamAttribute *this,QXmlStreamAttribute *param_1)

{
  FUN_415d7baa();
  FUN_415d7baa(this + 0xc,param_1 + 0xc);
  FUN_415d7baa(this + 0x18,param_1 + 0x18);
  FUN_415d7baa(this + 0x24,param_1 + 0x24);
  this[0x34] = (QXmlStreamAttribute)((byte)this[0x34] & 0xfe | (byte)param_1[0x34] & 1);
  return this;
}
