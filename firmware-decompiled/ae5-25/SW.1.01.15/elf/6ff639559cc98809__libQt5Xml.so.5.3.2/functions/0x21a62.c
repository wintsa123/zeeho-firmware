// 功能：QDomDocument：设置 Content。
// 名称：setContent
// 地址：0x21a62
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::setContent(QByteArray const&, bool, QString*, int*, int*) */

undefined4 __thiscall
QDomDocument::setContent
          (QDomDocument *this,QByteArray *param_1,bool param_2,QString *param_3,int *param_4,
          int *param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  QBuffer aQStack_28 [8];
  QXmlInputSource aQStack_20 [8];

  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)this = pvVar1;
  }
  QBuffer::QBuffer(aQStack_28,(QObject *)0x0);
  QBuffer::setData((QByteArray *)aQStack_28);
  QXmlInputSource::QXmlInputSource(aQStack_20,(QIODevice *)aQStack_28);
  uVar2 = FUN_00021956(*(undefined4 *)this,aQStack_20,param_2,param_3,param_4,param_5);
  QXmlInputSource::~QXmlInputSource(aQStack_20);
  QBuffer::~QBuffer(aQStack_28);
  return uVar2;
}
