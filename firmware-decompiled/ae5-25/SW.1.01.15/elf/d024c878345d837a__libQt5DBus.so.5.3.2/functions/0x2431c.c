// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、qDBusReplyFill、QVariant::userType、QVariant::constData、FUN_00024264，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002431c
// 地址：0x2431c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_0002431c(QDBusError *param_1,QDBusMessage *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_30;
  undefined4 *local_2c;
  QVariant aQStack_28 [16];

  QVariant::QVariant(aQStack_28,0xb,(void *)0x0);
  qDBusReplyFill(param_2,param_1,aQStack_28);
  iVar1 = QVariant::userType();
  if (iVar1 == 0xb) {
    uVar2 = QVariant::constData();
    FUN_00024264(&local_30,uVar2);
  }
  else {
    local_2c = &QListData::shared_null;
    iVar1 = QVariant::convert((int)aQStack_28,(void *)0xb);
    if (iVar1 == 0) {
      local_30 = &QListData::shared_null;
    }
    else {
      FUN_00024264(&local_30,&local_2c);
    }
    FUN_00022f88(&local_2c);
  }
  if (*(undefined4 **)(param_1 + 0x10) != local_30) {
    FUN_00024264(&local_2c,&local_30);
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = local_2c;
    local_2c = puVar3;
    FUN_00022f88(&local_2c);
  }
  FUN_00022f88(&local_30);
  QVariant::~QVariant(aQStack_28);
  return param_1;
}
