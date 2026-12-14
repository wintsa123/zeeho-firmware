// 功能：实现 isCDATASection：检查条件或比较数据并返回判断结果；调用 QDomNode::isCDATASection、FUN_00021c00，根据条件分支处理，返回处理结果。
// 名称：isCDATASection
// 地址：0x1c706
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isCDATASection() const */

void __thiscall QDomNode::isCDATASection(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c00();
  return;
}
