// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginArray、FUN_0003e234、QDBusArgument::atEnd、QListData::append、FUN_0003e9ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ea24
// 地址：0x3ea24
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003ea24(QDBusArgument *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QDBusArgument::beginArray(param_1);
  local_1c = (int *)*param_2;
  *param_2 = (int)&QListData::shared_null;
  FUN_0003e234(&local_1c);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    QDBusArgument::operator>>(param_1,(int *)&local_1c);
    piVar2 = local_1c;
    if (*(uint *)*param_2 < 2) {
      piVar3 = (int *)QListData::append();
      *piVar3 = (int)piVar2;
    }
    else {
      piVar2 = (int *)FUN_0003e9ac(param_2,0x7fffffff,1);
      *piVar2 = (int)local_1c;
    }
  }
  QDBusArgument::endArray(param_1);
  return;
}
