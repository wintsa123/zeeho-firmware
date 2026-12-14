// 功能：实现 replaceChild：处理相关业务逻辑；调用 QDomNode::replaceChild、QDomNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replaceChild
// 地址：0x1d5c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::replaceChild(QDomNode const&, QDomNode const&) */

QDomNode * QDomNode::replaceChild(QDomNode *param_1,QDomNode *param_2)

{
  QDomNodePrivate *pQVar1;
  int *in_r2;
  int *in_r3;

  if (((*(int **)param_2 == (int *)0x0) || (*in_r2 == 0)) || (*in_r3 == 0)) {
    QDomNode(param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)(**(code **)(**(int **)param_2 + 0x14))();
    QDomNode(param_1,pQVar1);
  }
  return param_1;
}
