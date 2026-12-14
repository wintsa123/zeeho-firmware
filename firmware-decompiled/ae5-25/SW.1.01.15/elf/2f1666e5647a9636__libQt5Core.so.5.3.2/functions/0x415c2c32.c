// 功能：实现 savedValueForRestorable：处理相关业务逻辑；调用 QStateMachinePrivate::savedValueForRestorable、FUN_415c5f26、FUN_415c617a、FUN_414d5726、FUN_415c5f82，操作全局量 LAB_415c2cae，根据条件分支处理，包含循环遍历。
// 名称：savedValueForRestorable
// 地址：0x415c2c32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::savedValueForRestorable(QList<QAbstractState*> const&, QObject*, QByteArray
   const&) const */

QList * QStateMachinePrivate::savedValueForRestorable
                  (QList *param_1,QObject *param_2,QByteArray *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_stack_00000000;
  undefined4 local_38;
  int local_34 [2];
  undefined1 auStack_2c [12];

  FUN_415c5f26(local_34);
  FUN_415c617a(auStack_2c,local_34,in_stack_00000000);
  FUN_414d5726(local_34);
  iVar1 = FUN_415c5f82(param_3);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      FUN_414d7c6a(auStack_2c);
      QObject::property((char *)param_1);
LAB_415c2cae:
      FUN_415c6614(auStack_2c);
      return param_1;
    }
    puVar2 = (undefined4 *)FUN_415c5f8c(param_3,iVar1);
    local_38 = *puVar2;
    FUN_415c6bf0(local_34,param_2 + 0x68,&local_38);
    piVar3 = (int *)FUN_415c7ec2(local_34,auStack_2c,0);
    if (local_34[0] != *piVar3) {
      ::QVariant::QVariant((QVariant *)param_1,(QVariant *)(*piVar3 + 0x18));
      FUN_415c642c(local_34);
      goto LAB_415c2cae;
    }
    FUN_415c642c(local_34);
  } while( true );
}
