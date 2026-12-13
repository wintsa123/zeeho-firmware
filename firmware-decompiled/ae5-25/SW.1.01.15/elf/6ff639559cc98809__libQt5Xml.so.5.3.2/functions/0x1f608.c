// 功能：QDomDocument：设置 Content。
// 名称：setContent
// 地址：0x1f608
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::setContent(QXmlInputSource*, QXmlReader*, QString*, int*, int*) */

void __thiscall
QDomDocument::setContent
          (QDomDocument *this,QXmlInputSource *param_1,QXmlReader *param_2,QString *param_3,
          int *param_4,int *param_5)

{
  void *pvVar1;
  QString *pQVar2;

  pQVar2 = param_3;
  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)this = pvVar1;
  }
  FUN_0001f4c2(*(undefined4 *)this,param_1,param_2,0,param_3,param_4,param_5,pQVar2);
  return;
}
