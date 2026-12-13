// 功能：功能未能确认；可见对 sectionNode 的调用。
// 名称：sectionType
// 地址：0x414f5d00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionType(int) const */

undefined4 __thiscall QDateTimeParser::sectionType(QDateTimeParser *this,int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)sectionNode(this,param_1);
  return *puVar1;
}
