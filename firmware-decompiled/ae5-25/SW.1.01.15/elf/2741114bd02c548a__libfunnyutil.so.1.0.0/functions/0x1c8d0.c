// 功能：实现 metaType：处理相关业务逻辑；调用 QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：metaType
// 地址：0x1c8d0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<int>::metaType(QVariant const&) */

QVariant * __thiscall
QtPrivate::QVariantValueHelper<int>::metaType(QVariantValueHelper<int> *this,QVariant *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QVariant *pQVar3;

  iVar1 = QVariant::userType();
  if (iVar1 == 2) {
    puVar2 = (undefined4 *)QVariant::constData();
    pQVar3 = (QVariant *)*puVar2;
  }
  else {
    iVar1 = QVariant::convert((int)this,(void *)0x2);
    pQVar3 = (QVariant *)0x0;
    if (iVar1 != 0) {
      pQVar3 = param_1;
    }
  }
  return pQVar3;
}
