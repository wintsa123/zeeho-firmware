// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusError::QDBusError、FUN_00016b94、QVariant::QVariant、qDBusReplyFill、FUN_00016cd0，读写参数对象字段，返回处理结果。
// 名称：FUN_00016d34
// 地址：0x16d34
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QDBusError * FUN_00016d34(QDBusError *param_1,QDBusMessage *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  QVariant aQStack_20 [16];

  QDBusError::QDBusError(param_1);
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  iVar1 = FUN_00016b94();
  QVariant::QVariant(aQStack_20,iVar1,(void *)0x0);
  qDBusReplyFill(param_2,param_1,aQStack_20);
  FUN_00016cd0(&local_24,aQStack_20);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = local_24;
  local_24 = uVar2;
  FUN_00016356(&local_24);
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
