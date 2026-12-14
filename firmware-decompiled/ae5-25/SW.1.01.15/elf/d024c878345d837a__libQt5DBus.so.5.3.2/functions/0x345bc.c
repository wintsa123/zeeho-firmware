// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::arguments、FUN_0002abc4、QVariant::toString、FUN_000242b0、FUN_000333a4，操作全局量 LAB_00034602、LAB_00034646，根据条件分支处理，包含循环遍历。
// 名称：FUN_000345bc
// 地址：0x345bc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000345bc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;

  QDBusMessage::arguments();
  FUN_0002abc4((QVariant *)&local_38,0);
  QVariant::toString();
  FUN_000242b0((QVariant *)&local_38);
  local_3c = &QMapDataBase::shared_null;
  if (((*(uint *)(param_2 + 8) & 1) == 0) ||
     (iVar4 = FUN_000333a4(*(undefined4 *)(param_2 + 4)), iVar4 == 0)) {
LAB_00034602:
    iVar4 = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 8);
    iVar1 = FUN_000338ac(iVar5);
    iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
    if (*(int *)(local_40 + 4) == 0) {
      for (; iVar5 != iVar1; iVar5 = iVar5 + 8) {
        FUN_000344b0((QVariant *)&local_38,*(undefined4 *)(iVar5 + 4),0x440);
        FUN_0003458c(&local_3c,(QVariant *)&local_38);
        FUN_000347e0((QVariant *)&local_38);
      }
      goto LAB_00034602;
    }
    puVar2 = (undefined4 *)FUN_000338b8(iVar5,iVar1,(QString *)&local_40);
    puVar3 = (undefined4 *)FUN_000338ac(*(undefined4 *)(iVar4 + 8));
    if (puVar2 == puVar3) goto LAB_00034602;
    FUN_0002421c((QVariant *)&local_38,*puVar2);
    iVar4 = QString::operator==((QString *)&local_40,local_38,uStack_34);
    if (iVar4 == 0) goto LAB_00034602;
    FUN_000344b0((QVariant *)&local_38,puVar2[1],0x440);
    puVar2 = local_3c;
    local_3c = local_38;
    local_38 = puVar2;
    FUN_000347e0((QVariant *)&local_38);
  }
  if ((*(uint *)(param_2 + 8) & 0x440) == 0) {
    if ((iVar4 == 0) && (*(int *)(local_40 + 4) != 0)) {
      FUN_000338fa(param_1,param_3,(QString *)&local_40);
      goto LAB_00034646;
    }
  }
  else if ((iVar4 == 0) || (*(int *)(local_40 + 4) == 0)) {
    FUN_000344b0((QVariant *)&local_38,*(undefined4 *)(param_2 + 4));
    FUN_0003458c(&local_3c,(QVariant *)&local_38);
    FUN_000347e0((QVariant *)&local_38);
  }
  QVariant::QVariant((QVariant *)&local_38,8,&local_3c,0);
  FUN_00034738(param_1,param_3,(QVariant *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
LAB_00034646:
  FUN_000347e0(&local_3c);
  FUN_00022f08((QString *)&local_40);
  return param_1;
}
