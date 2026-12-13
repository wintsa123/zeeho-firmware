// 功能：QDomDocument：设置 Content。
// 名称：setContent
// 地址：0x21900
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::setContent(QXmlInputSource*, bool, QString*, int*, int*) */

undefined4 __thiscall
QDomDocument::setContent
          (QDomDocument *this,QXmlInputSource *param_1,bool param_2,QString *param_3,int *param_4,
          int *param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  QXmlSimpleReader aQStack_20 [8];

  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)this = pvVar1;
  }
  QXmlSimpleReader::QXmlSimpleReader(aQStack_20);
  FUN_00021876(aQStack_20,param_2);
  uVar2 = FUN_0001f4c2(*(undefined4 *)this,param_1,aQStack_20,aQStack_20,param_3,param_4,param_5);
  QXmlSimpleReader::~QXmlSimpleReader(aQStack_20);
  return uVar2;
}
