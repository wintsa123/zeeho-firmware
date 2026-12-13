// 功能：QDomDocument：设置 Content。
// 名称：setContent
// 地址：0x2199a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::setContent(QString const&, bool, QString*, int*, int*) */

undefined4 __thiscall
QDomDocument::setContent
          (QDomDocument *this,QString *param_1,bool param_2,QString *param_3,int *param_4,
          int *param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_20;
  QString *pQStack_1c;

  uVar3 = (uint)param_2;
  uStack_20 = uVar3;
  pQStack_1c = param_3;
  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)this = pvVar1;
  }
  QXmlInputSource::QXmlInputSource((QXmlInputSource *)&uStack_20);
  QXmlInputSource::setData((QXmlInputSource *)&uStack_20,param_1);
  uVar2 = FUN_00021956(*(undefined4 *)this,(QXmlInputSource *)&uStack_20,uVar3,param_3,param_4,
                       param_5);
  QXmlInputSource::~QXmlInputSource((QXmlInputSource *)&uStack_20);
  return uVar2;
}
