// 功能：实现 previousSiblingElement：处理相关业务逻辑；调用 QDomNode::previousSiblingElement、previousSibling、isNull、QDomNode、QDomElement::QDomElement，操作全局量 LAB_0001f0d2，根据条件分支处理，包含循环遍历。
// 名称：previousSiblingElement
// 地址：0x1f07e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::previousSiblingElement(QString const&) const */

QString * QDomNode::previousSiblingElement(QString *param_1)

{
  int iVar1;
  QString *in_r2;
  QDomNode aQStack_2c [4];
  QDomElement aQStack_28 [4];
  QString aQStack_24 [8];

  previousSibling();
  do {
    iVar1 = isNull(aQStack_2c);
    if (iVar1 != 0) {
      ~QDomNode(aQStack_2c);
      QDomElement::QDomElement((QDomElement *)param_1);
      return param_1;
    }
    iVar1 = isElement(aQStack_2c);
    if (iVar1 != 0) {
      toElement();
      if (*(int *)(*(int *)in_r2 + 4) == 0) {
LAB_0001f0d2:
        QDomElement::QDomElement((QDomElement *)param_1,aQStack_28);
        ~QDomNode((QDomNode *)aQStack_28);
        ~QDomNode(aQStack_2c);
        return param_1;
      }
      QDomElement::tagName();
      iVar1 = ::operator==(aQStack_24,in_r2);
      FUN_00021dbe(aQStack_24);
      if (iVar1 != 0) goto LAB_0001f0d2;
      ~QDomNode((QDomNode *)aQStack_28);
    }
    previousSibling();
    operator=(aQStack_2c,(QDomNode *)aQStack_24);
    ~QDomNode((QDomNode *)aQStack_24);
  } while( true );
}
