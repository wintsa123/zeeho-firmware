// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41b25c78、operator_new、FUN_41b24c18、FUN_41b24eee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41b2408a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTextFormat&) */

QDataStream * operator>>(QDataStream *param_1,QTextFormat *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *local_1c [2];

  local_1c[0] = &QMapDataBase::shared_null;
  uVar1 = QDataStream::operator>>(param_1,(int *)(param_2 + 4));
  FUN_41b25c78(uVar1,local_1c);
  if (*(int *)param_2 == 0) {
    pvVar2 = operator_new(0x18);
    FUN_41b24c18();
    FUN_41b24eee(param_2,pvVar2);
  }
  if (local_1c[0][3] != 0) {
    puVar3 = (undefined4 *)local_1c[0][5];
    while (puVar3 != local_1c[0] + 2) {
      FUN_41b25e28(param_2);
      FUN_41b255d0(*(undefined4 *)param_2,puVar3[3],puVar3 + 4);
      puVar3 = (undefined4 *)QMapNodeBase::nextNode();
    }
  }
  FUN_41b258c6(local_1c);
  return param_1;
}
