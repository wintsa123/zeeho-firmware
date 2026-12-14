// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、QString::fromLatin1_helper、QString::append、qDBusGenerateMetaObjectXml、FUN_00022f08，使用字符串 "<!DOCTYPE node PUBLIC "-//freedesktop//DTD D-…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033bd4
// 地址：0x33bd4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00033bd4(QString *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar8;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  char *pcStack_2c;

  FUN_0002421c(&local_30,
               "<!DOCTYPE node PUBLIC \"-//freedesktop//DTD D-BUS Object Introspection 1.0//EN\"\n\"http://www.freedesktop.org/standards/dbus/1.0/introspect.dtd\">\n"
              );
  uVar1 = QString::fromLatin1_helper(pcStack_2c,(int)local_30);
  *(undefined4 *)param_1 = uVar1;
  FUN_0002421c(&local_38,"<node>\n");
  local_30 = local_38;
  pcStack_2c = (char *)uStack_34;
  QString::append(param_1,local_38,uStack_34);
  if (*(undefined4 **)(param_2 + 4) != (undefined4 *)0x0) {
    if ((*(uint *)(param_2 + 8) & 0xff0) != 0) {
      puVar2 = (undefined4 *)(**(code **)**(undefined4 **)(param_2 + 4))();
      for (; uVar1 = *(undefined4 *)(param_2 + 8), puVar2 != &QObject::staticMetaObject;
          puVar2 = (undefined4 *)*puVar2) {
        local_38 = &QArrayData::shared_null;
        qDBusGenerateMetaObjectXml(&local_30,&local_38,puVar2,*puVar2,uVar1);
        QString::append(param_1);
        FUN_00022f08(&local_30);
        FUN_00022f08(&local_38);
        in_stack_ffffffb0 = uVar1;
      }
    }
    if ((*(int *)(param_2 + 8) << 0x1f < 0) &&
       (iVar3 = FUN_000333a4(*(undefined4 *)(param_2 + 4)), iVar3 != 0)) {
      iVar3 = *(int *)(iVar3 + 8);
      iVar6 = *(int *)(iVar3 + 0xc);
      puVar2 = (undefined4 *)FUN_000338ac();
      for (puVar7 = (undefined4 *)(iVar6 + iVar3); puVar7 != puVar2; puVar7 = puVar7 + 2) {
        FUN_00032a84((QString *)&local_3c,puVar7[1]);
        if (*(int *)(local_3c + 4) == 0) {
          FUN_0002a962(&local_38,*puVar7,0xffffffff);
          uVar1 = (*(code *)**(undefined4 **)puVar7[1])();
          in_stack_ffffffb0 = 0;
          qDBusGenerateMetaObjectXml
                    (&local_30,&local_38,uVar1,&QDBusAbstractAdaptor::staticMetaObject,0xff0);
          QString::append((QString *)&local_3c);
          FUN_00022f08(&local_30);
          FUN_00022f08(&local_38);
          FUN_00032a96(puVar7[1],(QString *)&local_3c);
        }
        QString::append(param_1);
        FUN_00022f08((QString *)&local_3c);
      }
    }
    if (*(int *)(param_2 + 8) << 7 < 0) {
      (**(code **)(**(int **)(param_2 + 4) + 0x30))(&local_30,*(int **)(param_2 + 4),param_3);
      QString::append(param_1);
      FUN_00022f08(&local_30);
    }
    FUN_0002421c(&local_38,
                 "  <interface name=\"org.freedesktop.DBus.Properties\">\n    <method name=\"Get\">\n      <arg name=\"interface_name\" type=\"s\" direction=\"in\"/>\n      <arg name=\"property_name\" type=\"s\" direction=\"in\"/>\n      <arg name=\"value\" type=\"v\" direction=\"out\"/>\n    </method>\n    <method name=\"Set\">\n      <arg name=\"interface_name\" type=\"s\" direction=\"in\"/>\n      <arg name=\"property_name\" type=\"s\" direction=\"in\"/>\n      <arg name=\"value\" type=\"v\" direction=\"in\"/>\n    </method>\n    <method name=\"GetAll\">\n      <arg name=\"interface_name\" type=\"s\" direction=\"in\"/>\n      <arg name=\"values\" type=\"a{sv}\" direction=\"out\"/>\n      <annotation name=\"org.qtproject.QtDBus.QtTypeName.Out0\" value=\"QVariantMap\"/>\n    </method>\n    <signal name=\"PropertiesChanged\">\n      <arg name=\"interface_name\" type=\"s\" direction=\"out\"/>\n      <arg name=\"changed_properties\" type=\"a{sv}\" direction=\"out\"/>\n      <annotation name=\"org.qtproject.QtDBus.QtTypeName.Out1\" value=\"QVariantMap\"/>\n      <arg name=\"invalidated_properties\" type=\"as\" direction=\"out\"/>\n    </signal>\n  </interface>\n"
                );
    local_30 = local_38;
    pcStack_2c = (char *)uStack_34;
    QString::append(param_1,local_38,uStack_34);
  }
  FUN_0002421c(&local_38,
               "  <interface name=\"org.freedesktop.DBus.Introspectable\">\n    <method name=\"Introspect\">\n      <arg name=\"xml_data\" type=\"s\" direction=\"out\"/>\n    </method>\n  </interface>\n"
              );
  local_30 = local_38;
  pcStack_2c = (char *)uStack_34;
  QString::append(param_1,local_38,uStack_34);
  FUN_0002421c(&local_38,
               "  <interface name=\"org.freedesktop.DBus.Peer\">\n    <method name=\"Ping\"/>\n    <method name=\"GetMachineId\">\n      <arg name=\"machine_uuid\" type=\"s\" direction=\"out\"/>\n    </method>\n  </interface>\n"
              );
  local_30 = local_38;
  pcStack_2c = (char *)uStack_34;
  QString::append(param_1,local_38,uStack_34);
  if (*(int *)(param_2 + 8) << 0x13 < 0) {
    iVar6 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 0xc);
    local_40 = &QArrayData::shared_null;
    iVar3 = *(int *)(iVar6 + 0xc);
    iVar5 = iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4;
    while (iVar5 != iVar6 + 0x10 + iVar3 * 4) {
      QObject::objectName();
      iVar5 = iVar5 + 4;
      if ((*(int *)(local_3c + 4) != 0) &&
         (iVar4 = QDBusUtil::isValidPartOfObjectPath((QString *)&local_3c),
         uVar8 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10), iVar4 != 0)) {
        FUN_0002a962(&local_38,"  <node name=\"%1\"/>\n",0xffffffff);
        in_stack_ffffffb0 = CONCAT22(uVar8,0x20);
        QString::arg(&local_30,&local_38,(QString *)&local_3c,0,in_stack_ffffffb0);
        QString::append((QString *)&local_40);
        FUN_00022f08(&local_30);
        FUN_00022f08(&local_38);
      }
      FUN_00022f08((QString *)&local_3c);
    }
    QString::append(param_1);
    FUN_00022f08(&local_40);
  }
  else {
    iVar6 = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(iVar6 + 4);
    iVar5 = *(int *)(iVar6 + 0xc);
    for (iVar4 = iVar6 + iVar5; uVar8 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10),
        iVar4 != iVar6 + iVar5 + iVar3 * 0x10; iVar4 = iVar4 + 0x10) {
      if ((*(int *)(iVar4 + 4) != 0) || (*(int *)(*(int *)(iVar4 + 0xc) + 4) != 0)) {
        FUN_0002a962(&local_38,"  <node name=\"%1\"/>\n",0xffffffff);
        in_stack_ffffffb0 = CONCAT22(uVar8,0x20);
        QString::arg(&local_30,&local_38,iVar4,0,in_stack_ffffffb0);
        QString::append(param_1);
        FUN_00022f08(&local_30);
        FUN_00022f08(&local_38);
      }
    }
  }
  FUN_0002421c(&local_38,"</node>\n");
  local_30 = local_38;
  pcStack_2c = (char *)uStack_34;
  QString::append(param_1,local_38,uStack_34);
  return param_1;
}
