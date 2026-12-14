// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41aee1ba、FUN_41aee186、FUN_41b9a5da、FUN_41b9a60a，包含循环遍历，返回处理结果。
// 名称：operator>>
// 地址：0x41b99fd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPolygon&) */

QDataStream * operator>>(QDataStream *param_1,QPolygon *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_24 = *(uint *)param_2;
  *(undefined4 **)param_2 = &QArrayData::shared_null;
  FUN_41aee1ba((QPoint *)&uStack_20);
  FUN_41aee186((QPoint *)&uStack_20);
  FUN_41aee186(&uStack_24);
  QDataStream::operator>>(param_1,(int *)&uStack_24);
  FUN_41b9a5da(param_2,uStack_24);
  for (uVar3 = 0; uVar3 < uStack_24; uVar3 = uVar3 + 1) {
    uStack_20 = 0;
    uStack_1c = 0;
    operator>>(param_1,(QPoint *)&uStack_20);
    iVar1 = FUN_41b9a60a(param_2);
    puVar2 = (undefined4 *)(iVar1 + uVar3 * 8);
    *puVar2 = uStack_20;
    puVar2[1] = uStack_1c;
  }
  return param_1;
}
