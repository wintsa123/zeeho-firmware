// 功能：构造 QXmlStreamAttribute 对象。
// 名称：QXmlStreamAttribute
// 地址：0x415d230c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttribute::QXmlStreamAttribute(QString const&, QString const&) */

QXmlStreamAttribute * __thiscall
QXmlStreamAttribute::QXmlStreamAttribute
          (QXmlStreamAttribute *this,QString *param_1,QString *param_2)

{
  undefined1 auStack_38 [12];
  QString *local_2c;
  int iStack_28;
  int local_24;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined1 **)(this + 0x18) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined1 **)(this + 0x24) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  iStack_28 = QString::indexOf(param_1,0x3a,0,1);
  iStack_28 = iStack_28 + 1;
  local_24 = *(int *)(*(int *)param_1 + 4) - iStack_28;
  local_2c = param_1;
  FUN_415d791c(auStack_38,&local_2c);
  FUN_415d7baa(this,auStack_38);
  FUN_414d7bdc(auStack_38);
  FUN_415d790a(&local_2c,param_1);
  FUN_415d791c(auStack_38,&local_2c);
  FUN_415d7baa(this + 0x18,auStack_38);
  FUN_414d7bdc(auStack_38);
  FUN_415d790a(&local_2c,param_2);
  FUN_415d791c(auStack_38,&local_2c);
  FUN_415d7baa(this + 0x24,auStack_38);
  FUN_414d7bdc(auStack_38);
  return this;
}
