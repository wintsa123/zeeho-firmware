// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::propertyCount、QMetaObject::property、QMetaProperty::isScriptable、QMetaProperty::userType、QDBusMetaType::typeToSignature，使用字符串 "<property name="%1" type="%2" access="%3""，并访问全局量 LAB_00037242，根据条件分支处理。
// 名称：FUN_00036ff4
// 地址：0x36ff4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00036ff4(QString *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  QDBusMetaType *pQVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int **ppiVar10;
  uint uVar11;
  char *pcVar12;
  undefined *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined4 in_stack_ffffff20;
  undefined2 uVar18;
  int local_c8;
  int local_c0;
  uint local_b8;
  undefined *local_ac;
  QString aQStack_a0 [4];
  int local_9c;
  undefined4 *local_98;
  int *local_94;
  undefined4 *local_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  QString *pQStack_80;
  int *local_7c;
  undefined1 auStack_78 [8];
  undefined4 *local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int **local_50;
  undefined1 *puStack_4c;
  int **local_48;
  undefined1 *local_44;
  undefined4 **ppuStack_40;
  undefined4 *local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  local_c0 = param_4;
  if ((param_3 & 0x440) != 0) {
    for (; iVar3 = QMetaObject::propertyCount(), param_5 < iVar3; param_5 = param_5 + 1) {
      QMetaObject::property((int)&local_3c);
      iVar3 = QMetaProperty::isScriptable((QObject *)&local_3c);
      if (((iVar3 != 0) && ((int)(param_3 << 0x19) < 0)) ||
         ((iVar3 = QMetaProperty::isScriptable((QObject *)&local_3c), iVar3 == 0 &&
          ((int)(param_3 << 0x15) < 0)))) {
        uVar17 = QMetaProperty::userType();
        pQVar7 = (QDBusMetaType *)uVar17;
        if ((pQVar7 != (QDBusMetaType *)0x0) &&
           (pcVar4 = (char *)QDBusMetaType::typeToSignature(pQVar7,(int)((ulonglong)uVar17 >> 0x20))
           , pcVar4 != (char *)0x0)) {
          FUN_0002a962(&pQStack_80,"    <property name=\"%1\" type=\"%2\" access=\"%3\"",0xffffffff)
          ;
          uVar5 = QMetaProperty::name();
          FUN_0002421c(&local_58,uVar5);
          FUN_00024232(&local_7c,local_58,uStack_54);
          FUN_0002421c(&local_50,pcVar4);
          FUN_00024232(auStack_78,local_50,puStack_4c);
          iVar3 = QMetaProperty::isReadable();
          iVar6 = QMetaProperty::isWritable();
          if (iVar3 == 0) {
            if (iVar6 == 0) {
              pcVar12 = "";
            }
            else {
              pcVar12 = "write";
            }
          }
          else if (iVar6 == 0) {
            pcVar12 = "read";
          }
          else {
            pcVar12 = "readwrite";
          }
          FUN_0002421c(&local_68,pcVar12);
          FUN_00024232(&local_70,local_68,uStack_64);
          local_48 = &local_7c;
          local_44 = auStack_78;
          ppuStack_40 = &local_70;
          QString::multiArg((int)&local_60,&pQStack_80);
          QString::append(param_1);
          FUN_00022f08(&local_60);
          FUN_00022f08(&local_70);
          FUN_00022f08(auStack_78);
          FUN_00022f08(&local_7c);
          FUN_00022f08(&pQStack_80);
          iVar3 = QDBusMetaType::signatureToType(pcVar4);
          uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
          if (iVar3 == 0) {
            uVar5 = QMetaType::typeName((int)pQVar7);
            FUN_0002a962(&local_58,
                         ">\n      <annotation name=\"org.qtproject.QtDBus.QtTypeName\" value=\"%3\"/>\n    </property>\n"
                         ,0xffffffff);
            FUN_00036eb8(&local_50,uVar5);
            in_stack_ffffff20 = CONCAT22(uVar18,0x20);
            QString::arg(&local_48,&local_58,&local_50,0,in_stack_ffffff20);
            QString::append(param_1);
            FUN_00022f08(&local_48);
            FUN_00022f08(&local_50);
            FUN_00022f08(&local_58);
          }
          else {
            FUN_0002421c(&local_50,"/>\n");
            local_48 = local_50;
            local_44 = puStack_4c;
            QString::append(param_1,local_50,puStack_4c);
          }
        }
      }
    }
  }
  do {
    iVar3 = QMetaObject::methodCount();
    if (iVar3 <= local_c0) {
      return param_1;
    }
    QMetaObject::method((int)auStack_78);
    iVar3 = QMetaMethod::methodType();
    uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
    if (iVar3 == 1) {
      if ((param_3 & 0x220) != 0) {
        bVar1 = true;
        goto LAB_00037242;
      }
    }
    else {
      iVar3 = QMetaMethod::access();
      if ((iVar3 == 2) &&
         (((iVar3 = QMetaMethod::methodType(), iVar3 == 2 ||
           (iVar3 = QMetaMethod::methodType(), iVar3 == 0)) &&
          (uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10), (param_3 & 0x990) != 0)))) {
        bVar1 = false;
LAB_00037242:
        FUN_0002a962(auStack_84,&DAT_00044b70,0xffffffff);
        if (bVar1) {
          pcVar4 = "signal";
        }
        else {
          pcVar4 = "method";
        }
        FUN_0002421c(&local_60,pcVar4);
        FUN_00024232(&pQStack_80,local_60,uStack_5c);
        uVar5 = CONCAT22(uVar18,0x20);
        QString::arg(&local_7c,auStack_84,&pQStack_80,0,uVar5);
        uVar18 = (undefined2)((uint)uVar5 >> 0x10);
        QMetaMethod::name();
        iVar3 = (int)local_70 + local_70[3];
        if (iVar3 == 0) {
          iVar6 = 0;
        }
        else {
          for (iVar6 = 0; (local_70[1] != iVar6 && (*(char *)(iVar3 + iVar6) != '\0'));
              iVar6 = iVar6 + 1) {
          }
        }
        FUN_0002a962(&local_3c,iVar3,iVar6);
        in_stack_ffffff20 = CONCAT22(uVar18,0x20);
        QString::arg(aQStack_a0,&local_7c,&local_3c,0,in_stack_ffffff20);
        FUN_00022f08(&local_3c);
        FUN_00022f3c(&local_70);
        FUN_00022f08(&local_7c);
        FUN_00022f08(&pQStack_80);
        FUN_00022f08(auStack_84);
        uVar17 = QMetaMethod::returnType();
        pQVar7 = (QDBusMetaType *)uVar17;
        if (pQVar7 == (QDBusMetaType *)0x0) {
          local_3c = (undefined4 *)0x1;
          iStack_38 = 0xaa;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusxmlgenerator.cpp";
          local_30 = "QString generateInterfaceXml(const QMetaObject*, int, int, int)";
          local_2c = "default";
          QMessageLogger::warning();
          pcVar4 = "Invalid return type in method";
          ppiVar10 = &local_7c;
LAB_000374f2:
          uVar5 = FUN_000248c4(ppiVar10,pcVar4);
          QMetaMethod::name();
          FUN_00037a4c(uVar5,&local_70);
          FUN_00022f3c(&local_70);
          FUN_0002c29c(&local_7c);
        }
        else {
          if (pQVar7 != (QDBusMetaType *)0x2b) {
            pcVar4 = (char *)QDBusMetaType::typeToSignature(pQVar7,(int)((ulonglong)uVar17 >> 0x20))
            ;
            uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
            if (pcVar4 == (char *)0x0) {
              local_3c = (undefined4 *)0x1;
              iStack_38 = 0xa5;
              local_34 =
              "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusxmlgenerator.cpp";
              local_30 = "QString generateInterfaceXml(const QMetaObject*, int, int, int)";
              local_2c = "default";
              QMessageLogger::warning();
              puVar8 = (undefined4 *)FUN_000248c4(&local_7c,"Unsupported return type");
              QTextStream::operator<<((QTextStream *)*puVar8,(int)pQVar7);
              uVar5 = FUN_000248b0(puVar8);
              uVar9 = QMetaType::typeName((int)pQVar7);
              ppiVar10 = (int **)FUN_000248c4(uVar5,uVar9);
              pcVar4 = "in method";
              goto LAB_000374f2;
            }
            FUN_0002a962(&local_7c,"      <arg type=\"%1\" direction=\"out\"/>\n",0xffffffff);
            FUN_00036eb8(&local_70,pcVar4);
            in_stack_ffffff20 = CONCAT22(uVar18,0x20);
            QString::arg(&local_3c,&local_7c,&local_70,0,in_stack_ffffff20);
            QString::append(aQStack_a0);
            FUN_00022f08(&local_3c);
            FUN_00022f08(&local_70);
            FUN_00022f08(&local_7c);
            iVar3 = QDBusMetaType::signatureToType(pcVar4);
            uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
            if (iVar3 == 0) {
              FUN_0002a962(&local_7c,
                           "      <annotation name=\"org.qtproject.QtDBus.QtTypeName.Out0\" value=\"%1\"/>\n"
                           ,0xffffffff);
              uVar5 = QMetaType::typeName((int)pQVar7);
              FUN_00036eb8(&local_70,uVar5);
              in_stack_ffffff20 = CONCAT22(uVar18,0x20);
              QString::arg(&local_3c,&local_7c,&local_70,0,in_stack_ffffff20);
              QString::append(aQStack_a0);
              FUN_00022f08(&local_3c);
              FUN_00022f08(&local_70);
              FUN_00022f08(&local_7c);
            }
          }
          QMetaMethod::parameterNames();
          local_98 = &QArrayData::shared_null;
          local_94 = &QArrayData::shared_null;
          iVar3 = FUN_00037f20(auStack_78,&local_98,&local_94);
          if (iVar3 == -1) {
            local_3c = (undefined4 *)0x1;
            iStack_38 = 0xb3;
            local_34 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusxmlgenerator.cpp";
            local_30 = "QString generateInterfaceXml(const QMetaObject*, int, int, int)";
            local_2c = "default";
            QMessageLogger::warning();
            uVar5 = FUN_000248c4(auStack_84,"Skipped method");
            QMetaMethod::name();
            uVar5 = FUN_00037a4c(uVar5,&pQStack_80);
            uVar5 = FUN_000248c4(uVar5,":");
            local_7c = local_94;
            if (1 < *local_94 + 1U) {
              do {
                ExclusiveAccess(local_94);
                bVar1 = (bool)hasExclusiveAccess(local_94);
              } while (!bVar1);
              *local_94 = *local_94 + 1;
            }
            QString::toLocal8Bit_helper((QChar *)&local_70,local_94[3] + (int)local_94);
            FUN_000248c4(uVar5,(int)local_70 + local_70[3]);
            FUN_00022f3c((QChar *)&local_70);
            FUN_00022f08(&local_7c);
            FUN_00022f3c(&pQStack_80);
            FUN_0002c29c(auStack_84);
          }
          else if ((!bVar1) ||
                  (((iVar3 + 1 == local_98[1] &&
                    (iVar15 = *(int *)((int)local_98 + local_98[3] + iVar3 * 4),
                    iVar6 = FUN_0002ad9c(), iVar15 != iVar6)) &&
                   (iVar6 = QMetaMethod::attributes(), -1 < iVar6 << 0x1e)))) {
            uVar11 = QMetaMethod::attributes();
            local_b8 = (uVar11 & 7) >> 2;
            local_ac = &DAT_00044a46;
            for (iVar6 = 1; uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10),
                iVar6 < (int)local_98[1]; iVar6 = iVar6 + 1) {
              iVar14 = iVar6 * 4;
              iVar16 = *(int *)((int)local_98 + local_98[3] + iVar6 * 4);
              iVar15 = FUN_0002ad9c();
              uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
              if (iVar16 == iVar15) {
                local_b8 = 1;
              }
              else {
                local_90 = &QArrayData::shared_null;
                local_c8 = iVar6 + -1;
                if (*(int *)(*(int *)(local_9c + (*(int *)(local_9c + 8) + local_c8) * 4 + 0x10) + 4
                            ) != 0) {
                  FUN_0002a962(&pQStack_80,"name=\"%1\" ",0xffffffff);
                  iVar15 = *(int *)(local_9c + 0x10 + (*(int *)(local_9c + 8) + local_c8) * 4);
                  iStack_38 = iVar15 + *(int *)(iVar15 + 0xc);
                  if (iStack_38 == 0) {
                    local_3c = (undefined4 *)0x0;
                  }
                  else {
                    for (local_3c = (undefined4 *)0x0;
                        (*(undefined4 **)(iVar15 + 4) != local_3c &&
                        (*(char *)((int)local_3c + iStack_38) != '\0'));
                        local_3c = (undefined4 *)((int)local_3c + 1)) {
                    }
                  }
                  FUN_00024232(&local_7c,local_3c,iStack_38);
                  uVar5 = CONCAT22(uVar18,0x20);
                  QString::arg(&local_70,&pQStack_80,&local_7c,0,uVar5);
                  puVar8 = local_70;
                  uVar18 = (undefined2)((uint)uVar5 >> 0x10);
                  local_70 = local_90;
                  local_90 = puVar8;
                  FUN_00022f08(&local_70);
                  FUN_00022f08(&local_7c);
                  FUN_00022f08(&pQStack_80);
                }
                if (bVar1) {
                  bVar2 = true;
                }
                else if (iVar3 < iVar6) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                pcVar4 = (char *)QDBusMetaType::typeToSignature
                                           (*(QDBusMetaType **)
                                             ((int)local_98 + local_98[3] + iVar14),iVar14);
                FUN_0002a962(auStack_8c,"      <arg %1type=\"%2\" direction=\"%3\"/>\n",0xffffffff);
                uVar5 = CONCAT22(uVar18,0x20);
                QString::arg(auStack_88,auStack_8c,&local_90,0,uVar5);
                uVar18 = (undefined2)((uint)uVar5 >> 0x10);
                FUN_0002421c(&local_3c,pcVar4);
                FUN_00024232(auStack_84,local_3c,iStack_38);
                uVar5 = CONCAT22(uVar18,0x20);
                QString::arg(&pQStack_80,auStack_88,auStack_84,0,uVar5);
                uVar18 = (undefined2)((uint)uVar5 >> 0x10);
                if (bVar2) {
                  puVar13 = &DAT_00043a04;
                }
                else {
                  puVar13 = &DAT_00043a01;
                }
                FUN_0002421c(&local_58,puVar13);
                FUN_00024232(&local_7c,local_58,uStack_54);
                in_stack_ffffff20 = CONCAT22(uVar18,0x20);
                QString::arg(&local_70,&pQStack_80,&local_7c,0,in_stack_ffffff20);
                QString::append(aQStack_a0);
                FUN_00022f08(&local_70);
                FUN_00022f08(&local_7c);
                FUN_00022f08(&pQStack_80);
                FUN_00022f08(auStack_84);
                FUN_00022f08(auStack_88);
                FUN_00022f08(auStack_8c);
                iVar15 = QDBusMetaType::signatureToType(pcVar4);
                uVar18 = (undefined2)((uint)in_stack_ffffff20 >> 0x10);
                if (iVar15 == 0) {
                  uVar5 = QMetaType::typeName(*(int *)((int)local_98 + local_98[3] + iVar14));
                  FUN_0002a962(auStack_88,
                               "      <annotation name=\"org.qtproject.QtDBus.QtTypeName.%1%2\" value=\"%3\"/>\n"
                               ,0xffffffff);
                  if (bVar2) {
                    puVar13 = &DAT_00044a49;
                  }
                  else {
                    puVar13 = local_ac;
                  }
                  FUN_0002421c(&local_50,puVar13);
                  FUN_00024232(auStack_84,local_50,puStack_4c);
                  QString::arg(&pQStack_80,auStack_88,auStack_84,0,CONCAT22(uVar18,0x20));
                  if ((bVar2) && (!bVar1)) {
                    local_c8 = iVar6 - iVar3;
                  }
                  uVar18 = 0;
                  QString::arg(&local_7c,&pQStack_80,local_c8,local_c8 >> 0x1f,0,10,0x20);
                  FUN_00036eb8(&local_70,uVar5);
                  in_stack_ffffff20 = CONCAT22(uVar18,0x20);
                  QString::arg(&local_3c,&local_7c,&local_70,0,in_stack_ffffff20);
                  QString::append(aQStack_a0);
                  FUN_00022f08(&local_3c);
                  FUN_00022f08(&local_70);
                  FUN_00022f08(&local_7c);
                  FUN_00022f08(&pQStack_80);
                  FUN_00022f08(auStack_84);
                  FUN_00022f08(auStack_88);
                }
                FUN_00022f08(&local_90);
              }
            }
            if (local_b8 == 0) {
              if (bVar1) {
                uVar11 = 0x200;
              }
              else {
                uVar11 = 0x100;
              }
            }
            else if (bVar1) {
              uVar11 = 0x20;
            }
            else {
              uVar11 = 0x10;
            }
            if ((uVar11 & ~param_3) == 0) {
              pcVar4 = (char *)QMetaMethod::tag();
              iVar3 = qDBusCheckAsyncTag(pcVar4);
              if (iVar3 != 0) {
                FUN_0002421c(&local_70,
                             "      <annotation name=\"org.freedesktop.DBus.Method.NoReply\" value=\"true\"/>\n"
                            );
                local_3c = local_70;
                iStack_38 = iStack_6c;
                QString::append(aQStack_a0,local_70,iStack_6c);
              }
              QString::append(param_1);
              FUN_0002a962(&local_7c,"    </%1>\n",0xffffffff);
              if (bVar1) {
                pcVar4 = "signal";
              }
              else {
                pcVar4 = "method";
              }
              FUN_0002421c(&local_48,pcVar4);
              FUN_00024232(&local_70,local_48,local_44);
              in_stack_ffffff20 = CONCAT22(uVar18,0x20);
              QString::arg(&local_3c,&local_7c,&local_70,0,in_stack_ffffff20);
              QString::append(param_1);
              FUN_00022f08(&local_3c);
              FUN_00022f08(&local_70);
              FUN_00022f08(&local_7c);
            }
          }
          FUN_00022f08(&local_94);
          FUN_0002b086(&local_98);
          FUN_0003600c(&local_9c);
        }
        FUN_00022f08(aQStack_a0);
      }
    }
    local_c0 = local_c0 + 1;
  } while( true );
}
