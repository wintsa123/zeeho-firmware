// 功能：实现 toProcessingInstruction：处理相关业务逻辑；调用 QDomNode::toProcessingInstruction、FUN_00021c9c、QDomProcessingInstruction::QDomProcessingInstruction，根据条件分支处理，返回处理结果。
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
