// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusConnection::QDBusConnection、QDBusConnection::~QDBusConnection、FUN_00027eda、QDBusMessage::path、FUN_00022f08，操作全局量 LAB_00028c28、LAB_00028d30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028bd8
// 地址：0x28bd8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028bd8(QDBusConnectionPrivate *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  int local_40;
  int local_3c;
  QString aQStack_38 [4];
  int *local_34;
  int iStack_30;
  int local_2c;

  if ((*(uint *)(param_2 + 8) & 0x1000000) != 0) {
    piVar8 = *(int **)(param_2 + 4);
    pcVar10 = *(code **)(*piVar8 + 0x34);
    QDBusConnection::QDBusConnection((QDBusConnection *)&local_34,param_1);
    iVar6 = (*pcVar10)(piVar8,param_3,(QDBusConnection *)&local_34);
    QDBusConnection::~QDBusConnection((QDBusConnection *)&local_34);
    if (iVar6 != 0) {
      return;
    }
    iVar6 = FUN_00027eda(param_1,param_2,param_3);
    if (iVar6 != 0) {
      return;
    }
  }
  QDBusMessage::path();
  iVar6 = local_34[1];
  FUN_00022f08((QDBusConnection *)&local_34);
  if (param_4 != iVar6) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffddf;
    QDBusMessage::path();
    if (*(int *)(param_2 + 8) << 0x13 < 0) {
      iVar7 = *(int *)(param_2 + 4);
      iVar6 = *(int *)(local_40 + 4);
      while (iVar7 != 0) {
        if (iVar6 <= param_4) goto LAB_00028c28;
        iVar4 = QString::indexOf(&local_40,0x2f,param_4,1);
        if (iVar4 == -1) {
          iVar4 = iVar6;
        }
        local_2c = iVar4 - param_4;
        local_34 = &local_40;
        iStack_30 = param_4;
        FUN_0002ab7a(&local_3c,*(int *)(iVar7 + 4) + 0xc);
        iVar9 = local_3c + 0x10;
        iVar7 = *(int *)(local_3c + 0xc);
        piVar8 = (int *)(iVar9 + *(int *)(local_3c + 8) * 4);
        do {
          piVar3 = piVar8;
          if ((int *)(iVar9 + iVar7 * 4) == piVar3) goto LAB_00028d30;
          QObject::objectName();
          iVar1 = operator==(aQStack_38,(QStringRef *)&local_34);
          FUN_00022f08(aQStack_38);
          piVar8 = piVar3 + 1;
        } while (iVar1 == 0);
        iVar7 = *piVar3;
        if (iVar7 == 0) {
LAB_00028d30:
          FUN_0002b148(&local_3c);
          break;
        }
        param_4 = iVar4 + 1;
        FUN_0002b148(&local_3c);
      }
    }
    iVar7 = 0;
LAB_00028c28:
    *(int *)(param_2 + 4) = iVar7;
    FUN_00022f08(&local_40);
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = 0x14;
      goto LAB_00028c3a;
    }
  }
  if ((*(int *)(param_2 + 8) << 0x1f < 0) &&
     (iVar6 = FUN_000333a4(*(undefined4 *)(param_2 + 4)), iVar6 != 0)) {
    uVar11 = *(uint *)(param_2 + 8) | 0x110;
    QDBusMessage::interface();
    iVar4 = local_34[1];
    FUN_00022f08((QDBusConnection *)&local_34);
    iVar7 = *(int *)(iVar6 + 8);
    if (iVar4 == 0) {
      iVar6 = *(int *)(iVar7 + 4);
      iVar4 = *(int *)(iVar7 + 0xc);
      for (iVar9 = iVar7 + iVar4; iVar9 != iVar4 + iVar6 * 8 + iVar7; iVar9 = iVar9 + 8) {
        iVar1 = FUN_0002893a(param_1,*(undefined4 *)(iVar9 + 4),uVar11,param_3);
        if (iVar1 != 0) {
          return;
        }
      }
      goto LAB_00028e58;
    }
    puVar5 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc));
    iVar7 = *(int *)(iVar7 + 4);
    QDBusMessage::interface();
    iVar7 = iVar7 * 8 >> 3;
    while (0 < iVar7) {
      iVar4 = iVar7 >> 1;
      FUN_0002421c((QDBusConnection *)&local_34,puVar5[iVar4 * 2]);
      iVar9 = QString::operator>(aQStack_38,local_34,iStack_30);
      if (iVar9 != 0) {
        puVar5 = puVar5 + iVar4 * 2 + 2;
        iVar4 = (iVar7 - iVar4) + -1;
      }
      iVar7 = iVar4;
    }
    FUN_00022f08(aQStack_38);
    iVar6 = *(int *)(iVar6 + 8);
    if (puVar5 == (undefined4 *)(iVar6 + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 4) * 8))
    goto LAB_00028e58;
    QDBusMessage::interface();
    FUN_0002421c((QDBusConnection *)&local_34,*puVar5);
    iVar6 = QString::operator==(aQStack_38,local_34,iStack_30);
    FUN_00022f08(aQStack_38);
    if (iVar6 == 0) goto LAB_00028e58;
    uVar2 = puVar5[1];
LAB_00028e48:
    iVar6 = FUN_0002893a(param_1,uVar2,uVar11,param_3);
    if (iVar6 != 0) {
      return;
    }
  }
  else {
LAB_00028e58:
    iVar6 = FUN_00027eda(param_1,param_2,param_3);
    if (iVar6 != 0) {
      return;
    }
    if ((*(uint *)(param_2 + 8) & 0x990) != 0) {
      QDBusMessage::interface();
      iVar6 = local_34[1];
      FUN_00022f08((QDBusConnection *)&local_34);
      if (iVar6 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 4);
        QDBusMessage::interface();
        iVar6 = FUN_00037cb8(uVar2,(QDBusConnection *)&local_34);
        FUN_00022f08((QDBusConnection *)&local_34);
        if (iVar6 == 0) goto LAB_00028eb4;
      }
      uVar2 = *(undefined4 *)(param_2 + 4);
      uVar11 = *(uint *)(param_2 + 8);
      goto LAB_00028e48;
    }
LAB_00028eb4:
    QDBusMessage::interface();
    iVar6 = local_34[1];
    FUN_00022f08((QDBusConnection *)&local_34);
    if (iVar6 != 0) {
      uVar2 = 0x13;
      goto LAB_00028c3a;
    }
  }
  uVar2 = 0x10;
LAB_00028c3a:
  FUN_00027c7c(param_1,param_3,uVar2);
  return;
}
