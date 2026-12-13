// 功能：构造 QMetaObjectBuilder 对象。
// 名称：QMetaObjectBuilder
// 地址：0x415a780e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::QMetaObjectBuilder(QMetaObject const*, QFlags<QMetaObjectBuilder::AddMember>)
    */

QMetaObjectBuilder * __thiscall
QMetaObjectBuilder::QMetaObjectBuilder
          (QMetaObjectBuilder *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__QMetaObjectBuilder_41787af8;
  puVar1 = operator_new(0x2c);
  *puVar1 = QArrayData::shared_null;
  puVar1[3] = QListData::shared_null;
  puVar1[4] = QListData::shared_null;
  puVar1[5] = QListData::shared_null;
  puVar1[6] = QListData::shared_null;
  puVar1[7] = QListData::shared_null;
  puVar1[8] = QListData::shared_null;
  puVar1[9] = QListData::shared_null;
  puVar1[10] = 0;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[1] = QObject::staticMetaObject;
  puVar1[2] = 0;
  addMetaObject(this,param_1,param_3,0,param_4);
  return this;
}
