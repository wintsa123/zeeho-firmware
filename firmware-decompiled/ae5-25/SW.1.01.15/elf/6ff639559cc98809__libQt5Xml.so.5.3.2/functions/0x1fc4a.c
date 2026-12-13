// 功能：QDomImplementation：创建 Document。
// 名称：createDocument
// 地址：0x1fc4a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::createDocument(QString const&, QString const&, QDomDocumentType const&) */

QString * QDomImplementation::createDocument
                    (QString *param_1,QString *param_2,QDomDocumentType *param_3)

{
  int iVar1;
  QDomDocumentType *in_stack_00000000;
  QString *pQStack_24;
  QDomDocumentType *pQStack_20;
  QDomNode aQStack_1c [4];

  pQStack_24 = param_2;
  pQStack_20 = param_3;
  QDomDocument::QDomDocument((QDomDocument *)&pQStack_24,in_stack_00000000);
  QDomDocument::createElementNS((QString *)&pQStack_20,(QString *)&pQStack_24);
  iVar1 = QDomNode::isNull((QDomNode *)&pQStack_20);
  if (iVar1 == 0) {
    QDomNode::appendChild(aQStack_1c);
    QDomNode::~QDomNode(aQStack_1c);
    QDomDocument::QDomDocument((QDomDocument *)param_1,(QDomDocument *)&pQStack_24);
  }
  else {
    QDomDocument::QDomDocument((QDomDocument *)param_1);
  }
  QDomNode::~QDomNode((QDomNode *)&pQStack_20);
  QDomDocument::~QDomDocument((QDomDocument *)&pQStack_24);
  return param_1;
}
