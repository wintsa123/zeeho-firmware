// 功能：功能未能确认；可见对 QDomProcessingInstruction::QDomProcessingInstruction 的调用。
// 名称：toProcessingInstruction
// 地址：0x1d90e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toProcessingInstruction() const */

void QDomNode::toProcessingInstruction(void)

{
  QDomProcessingInstruction *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c9c(), iVar1 == 0)) {
    QDomProcessingInstruction::QDomProcessingInstruction(in_r0);
  }
  else {
    QDomProcessingInstruction::QDomProcessingInstruction
              (in_r0,(QDomProcessingInstructionPrivate *)*in_r1);
  }
  return;
}
