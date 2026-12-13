// 功能：QDomNode：设置 NodeValue。
// 名称：setNodeValue
// 地址：0x1c698
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::setNodeValue(QString const&) */

void QDomNode::setNodeValue(QString *param_1)

{
  if (*(int **)param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 8))();
  return;
}
