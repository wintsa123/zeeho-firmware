// 功能：QMetaObjectBuilder：添加 ClassInfo。
// 名称：addClassInfo
// 地址：0x415a5958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addClassInfo(QByteArray const&, QByteArray const&) */

undefined4 __thiscall
QMetaObjectBuilder::addClassInfo(QMetaObjectBuilder *this,QByteArray *param_1,QByteArray *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = FUN_415a7dcc(iVar2 + 0x18);
  FUN_414e5288(iVar2 + 0x18,param_1);
  FUN_414e5288(*(int *)(this + 4) + 0x1c,param_2);
  return uVar1;
}
