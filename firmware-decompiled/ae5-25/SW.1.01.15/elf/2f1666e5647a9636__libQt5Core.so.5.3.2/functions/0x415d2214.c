// 功能：构造 QXmlStreamAttribute 对象。
// 名称：QXmlStreamAttribute
// 地址：0x415d2214
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttribute::QXmlStreamAttribute(QString const&, QString const&, QString const&) */

QXmlStreamAttribute * __thiscall
QXmlStreamAttribute::QXmlStreamAttribute
          (QXmlStreamAttribute *this,QString *param_1,QString *param_2,QString *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)(this + 0x18) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x24) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  FUN_415d790a(auStack_34);
  FUN_415d791c(auStack_40,auStack_34);
  FUN_415d7baa(this + 0xc,auStack_40);
  FUN_414d7bdc(auStack_40);
  FUN_415d790a(auStack_34,param_2);
  FUN_415d791c(auStack_40,auStack_34);
  uVar1 = FUN_415d7baa(this + 0x18,auStack_40);
  FUN_415d7baa(this,uVar1);
  FUN_414d7bdc(auStack_40);
  FUN_415d790a(auStack_34,param_3);
  FUN_415d791c(auStack_40,auStack_34);
  FUN_415d7baa(this + 0x24,auStack_40);
  FUN_414d7bdc(auStack_40);
  FUN_415d790a(auStack_34,param_1);
  FUN_415d791c(auStack_40,auStack_34);
  FUN_415d7baa(this + 0xc,auStack_40);
  FUN_414d7bdc(auStack_40);
  return this;
}
