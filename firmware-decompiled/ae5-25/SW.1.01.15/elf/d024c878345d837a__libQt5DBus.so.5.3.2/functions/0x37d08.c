// 功能：实现 qDBusParametersForMethod：处理相关业务逻辑；调用 FUN_0003af38、FUN_0002b22e、FUN_0002b086、FUN_0002c05c、QByteArray::endsWith，使用字符串 "Pointers are not supported:"，并访问全局量 LAB_00037d80，根据条件分支处理。
// 名称：qDBusParametersForMethod
// 地址：0x37d08
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDBusParametersForMethod(QList<QByteArray> const&, QVector<int>&, QString&) */

int qDBusParametersForMethod(QList *param_1,QVector *param_2,QString *param_3)

{
  int iVar1;
  QDBusMetaType *pQVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int local_4c;
  QDBusMetaType *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined4 local_38 [2];
  undefined1 *local_30;
  undefined4 *puStack_2c;

  FUN_0003af38();
  local_38[0] = *(undefined4 *)param_2;
  iVar8 = 0;
  iVar9 = 0;
  *(undefined4 **)param_2 = &QArrayData::shared_null;
  FUN_0002b22e(&local_30,param_2);
  FUN_0002b086(&local_30);
  FUN_0002b086(local_38);
  local_30 = (undefined1 *)0x0;
  FUN_0002c05c(param_2,&local_30);
  iVar5 = *(int *)param_1;
  iVar4 = *(int *)(iVar5 + 0xc);
  piVar7 = (int *)(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4);
  do {
    if ((int *)(iVar5 + 0x10 + iVar4 * 4) == piVar7) {
      return iVar9;
    }
    iVar1 = QByteArray::endsWith((char)piVar7);
    if (iVar1 != 0) {
      pcVar3 = "Pointers are not supported: ";
      goto LAB_00037d80;
    }
    iVar1 = QByteArray::endsWith((char)piVar7);
    if (iVar1 == 0) {
      if (iVar8 != 0) {
        pcVar3 = "Invalid method, non-output parameters after message or after output parameters: ";
LAB_00037d80:
        FUN_0002421c(auStack_40,pcVar3);
        FUN_00037f70(local_38,piVar7);
        local_30 = auStack_40;
        puStack_2c = local_38;
        FUN_00037fb2(&local_44,&local_30);
        uVar6 = *(undefined4 *)param_3;
        *(undefined4 *)param_3 = local_44;
        local_44 = uVar6;
        FUN_00022f08(&local_44);
        return -1;
      }
      uVar10 = QMetaType::type((char *)(*(int *)(*piVar7 + 0xc) + *piVar7));
      local_48 = (QDBusMetaType *)uVar10;
      if (local_48 == (QDBusMetaType *)0x0) {
        pcVar3 = "Unregistered input type in parameter list: ";
        local_48 = (QDBusMetaType *)0x0;
        goto LAB_00037d80;
      }
      DataMemoryBarrier(0x1f);
      if (DAT_000590f8 == (QDBusMetaType *)0x0) {
        QMetaObject::normalizedType((char *)&local_30);
        pQVar2 = (QDBusMetaType *)
                 QMetaType::registerNormalizedType
                           (&local_30,FUN_0002a80a + 1,FUN_0002a7ce + 1,&LAB_0002a806_1,
                            FUN_0002a7f2 + 1,4,0x103,0);
        FUN_00022f3c(&local_30);
        uVar10 = CONCAT44(extraout_r1,local_48);
        DataMemoryBarrier(0x1f);
        DAT_000590f8 = pQVar2;
      }
      local_48 = (QDBusMetaType *)uVar10;
      if (local_48 == DAT_000590f8) {
        iVar8 = 1;
      }
      else {
        iVar1 = QDBusMetaType::typeToSignature(local_48,(int)((ulonglong)uVar10 >> 0x20));
        if (iVar1 == 0) {
          pcVar3 = "Type not registered with QtDBus in parameter list: ";
          goto LAB_00037d80;
        }
      }
      FUN_0002c05c(param_2,&local_48);
      iVar9 = iVar9 + 1;
    }
    else {
      local_4c = *piVar7;
      FUN_00022ea8();
      QByteArray::truncate((int)&local_4c);
      uVar10 = QMetaType::type((char *)(*(int *)(local_4c + 0xc) + local_4c));
      local_48 = (QDBusMetaType *)uVar10;
      if (local_48 == (QDBusMetaType *)0x0) {
        FUN_0002421c(auStack_40,"Unregistered output type in parameter list: ");
        FUN_00037f70(local_38,piVar7);
        local_30 = auStack_40;
        puStack_2c = local_38;
        FUN_00037fb2(&local_44,&local_30);
        uVar6 = *(undefined4 *)param_3;
        *(undefined4 *)param_3 = local_44;
        local_44 = uVar6;
        FUN_00022f08(&local_44);
LAB_00037e16:
        FUN_00022f3c(&local_4c);
        return -1;
      }
      iVar8 = QDBusMetaType::typeToSignature(local_48,(int)((ulonglong)uVar10 >> 0x20));
      if (iVar8 == 0) goto LAB_00037e16;
      FUN_0002c05c(param_2,&local_48);
      FUN_00022f3c(&local_4c);
      iVar8 = iVar1;
    }
    piVar7 = piVar7 + 1;
  } while( true );
}
