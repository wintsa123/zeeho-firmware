// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDomNode::save，返回处理结果。
// 名称：operator<<
// 地址：0x1ed84
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QTextStream&, QDomNode const&) */

QTextStream * operator<<(QTextStream *param_1,QDomNode *param_2)

{
  QDomNode::save(param_2,param_1,1);
  return param_1;
}
