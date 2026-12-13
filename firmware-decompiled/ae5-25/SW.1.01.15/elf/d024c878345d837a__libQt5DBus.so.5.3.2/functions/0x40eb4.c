// 功能：由 QDBusConnectionInterface::qt_metacall（0x411e0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00040eb4
// 地址：0x40eb4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00040eb4(QDBusConnectionInterface *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  QDBusError *pQVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  code *local_3c;
  code *local_38;
  code *local_34;
  QString aQStack_2c [16];
  undefined4 local_1c;

  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      puVar1 = (undefined4 *)*param_4;
      puVar4 = (undefined4 *)param_4[1];
      if (((code *)*puVar4 == QDBusConnectionInterface::serviceRegistered) && (puVar4[1] == 0)) {
        *puVar1 = 0;
      }
      if (((code *)*puVar4 == QDBusConnectionInterface::serviceUnregistered) && (puVar4[1] == 0)) {
        *puVar1 = 1;
      }
      if (((code *)*puVar4 == QDBusConnectionInterface::serviceOwnerChanged) && (puVar4[1] == 0)) {
        *puVar1 = 2;
      }
      if (((code *)*puVar4 == QDBusConnectionInterface::callWithCallbackFailed) && (puVar4[1] == 0))
      {
        *puVar1 = 3;
      }
      if (((code *)*puVar4 == QDBusConnectionInterface::NameAcquired) && (puVar4[1] == 0)) {
        *puVar1 = 4;
      }
      if (((code *)*puVar4 == QDBusConnectionInterface::NameLost) && (puVar4[1] == 0)) {
        *puVar1 = 5;
      }
      if ((code *)*puVar4 != QDBusConnectionInterface::NameOwnerChanged) {
        return;
      }
      if (puVar4[1] == 0) {
        *puVar1 = 6;
        return;
      }
      return;
    }
    piVar6 = (int *)*param_4;
    if (param_3 != 3) {
LAB_0004101e:
      *piVar6 = -1;
      return;
    }
    if (*(int *)param_4[1] == 0) {
      piVar7 = &DAT_000591fc;
      DataMemoryBarrier(0x1f);
      iVar3 = DAT_000591fc;
      if (DAT_000591fc != 0) goto LAB_000410cc;
      QMetaObject::normalizedType((char *)aQStack_2c);
      local_3c = FUN_0003c52a + 1;
      local_38 = FUN_0003bde6;
      local_34 = FUN_0003c4f6;
      uVar8 = 0x10;
      iVar3 = 0xcbc;
    }
    else {
      if (*(int *)param_4[1] != 1) goto LAB_0004101e;
      piVar7 = &DAT_000590f8;
      DataMemoryBarrier(0x1f);
      iVar3 = DAT_000590f8;
      if (DAT_000590f8 != 0) goto LAB_000410cc;
      QMetaObject::normalizedType((char *)aQStack_2c);
      local_3c = (code *)&LAB_0002a806_1;
      local_38 = FUN_0002a7ce;
      local_34 = FUN_0002a80a;
      uVar8 = 4;
      iVar3 = 0xc88;
    }
    local_34 = local_34 + 1;
    local_38 = local_38 + 1;
    iVar3 = QMetaType::registerNormalizedType
                      (aQStack_2c,local_34,local_38,local_3c,
                       *(undefined4 *)((int)&__DT_PLTGOT + iVar3),uVar8,0x103,0);
    FUN_00022f3c(aQStack_2c);
    DataMemoryBarrier(0x1f);
    *piVar7 = iVar3;
LAB_000410cc:
    *piVar6 = iVar3;
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 serviceRegistered。
  case 0:
    QDBusConnectionInterface::serviceRegistered(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 serviceUnregistered。
  case 1:
    QDBusConnectionInterface::serviceUnregistered(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 serviceOwnerChanged。
  case 2:
    QDBusConnectionInterface::serviceOwnerChanged
              (param_1,(QString *)param_4[1],(QString *)param_4[2],(QString *)param_4[3]);
    break;
  // 从参数表取出多项参数传给 callWithCallbackFailed。
  case 3:
    QDBusConnectionInterface::callWithCallbackFailed
              (param_1,(QDBusError *)param_4[1],(QDBusMessage *)param_4[2]);
    break;
  // 从参数表取值并调用 NameAcquired。
  case 4:
    QDBusConnectionInterface::NameAcquired(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 NameLost。
  case 5:
    QDBusConnectionInterface::NameLost(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 NameOwnerChanged。
  case 6:
    QDBusConnectionInterface::NameOwnerChanged
              (param_1,(QString *)param_4[1],(QString *)param_4[2],(QString *)param_4[3]);
    break;
  // 分派至 registeredServiceNames。
  case 7:
    QDBusConnectionInterface::registeredServiceNames();
    if (*param_4 != 0) {
      FUN_00041268(*param_4,aQStack_2c);
    }
    FUN_00022f88(&local_1c);
    goto LAB_00040f40;
  // 分派至 isServiceRegistered。
  case 8:
    QDBusConnectionInterface::isServiceRegistered(aQStack_2c);
    goto LAB_00040f54;
  // 分派至 serviceOwner。
  case 9:
    QDBusConnectionInterface::serviceOwner(aQStack_2c);
    pQVar5 = (QDBusError *)*param_4;
    if (pQVar5 != (QDBusError *)0x0) {
      QDBusError::operator=(pQVar5,(QDBusError *)aQStack_2c);
      QString::operator=((QString *)(pQVar5 + 0x10),(QString *)&local_1c);
    }
    FUN_00022f08((QString *)&local_1c);
    goto LAB_00040f40;
  // 分派至 unregisterService。
  case 10:
    QDBusConnectionInterface::unregisterService(aQStack_2c);
LAB_00040f54:
    pQVar5 = (QDBusError *)*param_4;
    if (pQVar5 != (QDBusError *)0x0) {
      QDBusError::operator=(pQVar5,(QDBusError *)aQStack_2c);
      pQVar5[0x10] = local_1c._0_1_;
    }
    goto LAB_00040f40;
  // 转入共享处理分支 LAB_00040fac。
  case 0xb:
    puVar1 = (undefined4 *)param_4[2];
    uVar8 = *(undefined4 *)param_4[3];
    goto LAB_00040fac;
  // 从参数表取出多项参数传给 registerService。
  case 0xc:
    puVar1 = (undefined4 *)param_4[2];
    uVar8 = 0;
LAB_00040fac:
    uVar2 = *puVar1;
LAB_00040fb0:
    QDBusConnectionInterface::registerService(aQStack_2c,param_1,param_4[1],uVar2,uVar8);
    goto LAB_00040fba;
  // 转入共享处理分支 LAB_00040fb0。
  case 0xd:
    uVar2 = 0;
    uVar8 = 0;
    goto LAB_00040fb0;
  // 分派至 servicePid。
  case 0xe:
    QDBusConnectionInterface::servicePid(aQStack_2c);
    goto LAB_00040fba;
  // 分派至 serviceUid。
  case 0xf:
    QDBusConnectionInterface::serviceUid(aQStack_2c);
LAB_00040fba:
    pQVar5 = (QDBusError *)*param_4;
    if (pQVar5 != (QDBusError *)0x0) {
      QDBusError::operator=(pQVar5,(QDBusError *)aQStack_2c);
      *(undefined4 *)(pQVar5 + 0x10) = local_1c;
    }
    goto LAB_00040f40;
  // 分派至 startService。
  case 0x10:
    QDBusConnectionInterface::startService(aQStack_2c);
    if ((QDBusError *)*param_4 != (QDBusError *)0x0) {
      QDBusError::operator=((QDBusError *)*param_4,(QDBusError *)aQStack_2c);
    }
LAB_00040f40:
    FUN_00022f22(aQStack_2c);
  }
  return;
}
