// 功能：功能未能确认；可见对 QJsonObject::QJsonObject、QMetaObject::tr 的调用。
// 名称：FUN_415964ec
// 地址：0x415964ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415964ec(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  *param_1 = 0;
  param_1[1] = *param_2;
  FUN_414d5462();
  param_1[2] = QArrayData::shared_null;
  param_1[3] = *param_3;
  FUN_414d5462();
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  QJsonObject::QJsonObject((QJsonObject *)(param_1 + 7));
  param_1[9] = QArrayData::shared_null;
  param_1[10] = param_4;
  param_1[0xd] = 2;
  iVar1 = *param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (*(int *)(iVar1 + 4) == 0) {
    QMetaObject::tr((char *)&local_24,(char *)&QLibrary::staticMetaObject,0x41688101);
    uVar2 = param_1[9];
    param_1[9] = local_24;
    local_24 = uVar2;
    FUN_414d7bdc(&local_24);
  }
  return param_1;
}
