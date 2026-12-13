// 功能：QDomNamedNodeMap：比较两个值是否不同。
// 名称：operator!=
// 地址：0x1c814
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::TEMPNAMEPLACEHOLDERVALUE(QDomNamedNodeMap const&) const */

bool __thiscall QDomNamedNodeMap::operator!=(QDomNamedNodeMap *this,QDomNamedNodeMap *param_1)

{
  return *(int *)this != *(int *)param_1;
}
