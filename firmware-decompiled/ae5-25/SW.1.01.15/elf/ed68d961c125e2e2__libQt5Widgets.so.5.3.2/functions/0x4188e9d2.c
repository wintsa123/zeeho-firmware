// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、FUN_418900f2、FUN_418746d2、FUN_4188cc0c、FUN_41873dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188e9d2
// 地址：0x4188e9d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4188e9d2(int param_1,QObject *param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  QGesture **ppQVar6;
  undefined1 auStack_48 [4];
  QGesture *local_44;
  QObject *local_40;
  undefined4 uStack_3c;
  QObject *local_38;
  int local_34;
  undefined4 *local_30;

  if ((int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0x10) << 0x1f) < 0) {
    bVar1 = *(byte *)(*(int *)(param_2 + 4) + 0xa2) & 4;
  }
  else {
    pQVar4 = (QObject *)QMetaObject::cast((QObject *)&QGesture::staticMetaObject);
    if (pQVar4 != (QObject *)0x0) {
      return pQVar4;
    }
    bVar1 = *(byte *)(*(int *)(param_2 + 0xc) + 0xaa) & 0x40;
  }
  if (bVar1 == 0) {
    local_44 = (QGesture *)&QListData::shared_null;
    local_40 = param_2;
    uStack_3c = param_4;
    iVar2 = FUN_418900f2(*(undefined4 *)(param_1 + 0x18),&local_40);
    if (iVar2 == 0) {
      ppQVar6 = &local_44;
    }
    else {
      ppQVar6 = (QGesture **)(iVar2 + 0x14);
    }
    FUN_418746d2(auStack_48,ppQVar6);
    FUN_4188cc0c(&local_38,auStack_48);
    FUN_41873dbe(auStack_48);
    FUN_41873dbe(&local_44);
    while (iVar2 = FUN_4188fad0(&local_38), iVar2 != 0) {
      local_40 = (QObject *)*local_30;
      for (; local_34 != 0; local_34 = local_34 + -1) {
        piVar3 = (int *)FUN_4188fcf8(param_1 + 0x1c,&local_40);
        pQVar4 = local_40;
        if (param_3 == piVar3) {
          FUN_41873dbe(&local_38);
          return pQVar4;
        }
      }
      local_30 = local_30 + 1;
    }
    FUN_41873dbe(&local_38);
    local_44 = (QGesture *)(**(code **)(*param_3 + 8))(param_3,param_2);
    if (local_44 != (QGesture *)0x0) {
      QObject::setParent((QObject *)local_44);
      iVar2 = QGesture::gestureType(local_44);
      if (iVar2 == 0x100) {
        *(undefined4 *)(*(int *)(local_44 + 4) + 0x40) = param_4;
      }
      local_38 = param_2;
      local_34 = param_4;
      FUN_41890c68(param_1 + 0x18);
      iVar2 = FUN_418900f2(*(undefined4 *)(param_1 + 0x18),&local_38);
      if (iVar2 == 0) {
        local_40 = (QObject *)&QListData::shared_null;
        iVar2 = FUN_41890d3a(param_1 + 0x18,&local_38,&local_40);
        FUN_41873dbe(&local_40);
      }
      FUN_41874390(iVar2 + 0x14,&local_44);
      piVar3 = (int *)FUN_4188fdd2(param_1 + 0x1c,&local_44);
      *piVar3 = (int)param_3;
      puVar5 = (undefined4 *)FUN_4188fefc(param_1 + 0x20,&local_44);
      *puVar5 = param_2;
    }
  }
  else {
    local_44 = (QGesture *)0x0;
  }
  return (QObject *)local_44;
}
