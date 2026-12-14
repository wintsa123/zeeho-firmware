// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、QString::append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028ed2
// 地址：0x28ed2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QString * FUN_00028ed2(QString *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  QString *pQVar2;
  uint uVar3;
  int iVar4;

  *(uint **)param_1 = &QArrayData::shared_null;
  uVar3 = *(int *)(*param_4 + 4) + *(int *)(*param_3 + 4) + 1;
  if ((1 < QArrayData::shared_null) || ((_recalcMostLeftNode & 0x7fffffff) <= uVar3)) {
    if ((int)uVar3 < (int)_endResetModel) {
      uVar3 = _endResetModel;
    }
    QString::reallocData((uint)param_1,(bool)((char)uVar3 + '\x01'));
  }
  iVar4 = *(int *)param_1;
  if (-1 < *(char *)(iVar4 + 0xb)) {
    *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x80;
  }
  uVar1 = QString::append(param_1);
  pQVar2 = (QString *)QString::append(uVar1,0x2e);
  QString::append(pQVar2);
  return param_1;
}
