// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::methodCount、QMetaObject::method、QMetaObject::cast、FUN_00037f20、QDBusAdaptorConnector::relay，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_000590f8，根据条件分支处理。
// 名称：FUN_00032c7c
// 地址：0x32c7c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032c7c(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  QVariant *this;
  uint **ppuVar5;
  uint uVar6;
  undefined4 *local_5c;
  undefined4 *local_58;
  uint *local_54;
  undefined4 *local_50;
  uint *local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar1 = QMetaObject::methodCount();
  if (param_3 < iVar1) {
    return;
  }
  uVar2 = (**(code **)*param_2)(param_2);
  QMetaObject::method((int)auStack_48);
  iVar1 = QMetaObject::cast((QObject *)&QDBusAbstractAdaptor::staticMetaObject);
  if (iVar1 != 0) {
    param_2 = *(undefined4 **)(param_2[1] + 8);
  }
  local_5c = &QArrayData::shared_null;
  local_58 = &QArrayData::shared_null;
  iVar1 = FUN_00037f20(auStack_48,&local_5c,&local_58);
  if (iVar1 == -1) {
    local_40 = 1;
    uStack_3c = 0x13a;
    ppuVar5 = &local_54;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusabstractadaptor.cpp"
    ;
    local_34 = "void QDBusAdaptorConnector::relay(QObject*, int, void**)";
    local_30 = "default";
    uVar2 = QMetaObject::className();
    QMetaMethod::methodSignature();
    uVar6 = local_54[3];
    local_50 = local_58;
    FUN_00022ea8();
    FUN_0002a94e(&local_4c,&local_50);
    QMessageLogger::warning
              ((char *)&local_40,"QDBusAbstractAdaptor: Cannot relay signal %s::%s: %s",uVar2,
               uVar6 + (int)local_54,(int)local_4c + local_4c[3]);
    FUN_00022f3c(&local_4c);
    FUN_00022f08(&local_50);
  }
  else {
    if (iVar1 + 1 == local_5c[1]) {
      iVar1 = *(int *)((int)local_5c + local_5c[3] + iVar1 * 4);
      DataMemoryBarrier(0x1f);
      if (DAT_000590f8 == 0) {
        QMetaObject::normalizedType((char *)&local_40);
        iVar3 = QMetaType::registerNormalizedType
                          (&local_40,FUN_0002a80a + 1,FUN_0002a7ce + 1,&LAB_0002a806_1,
                           FUN_0002a7f2 + 1,4,0x103,0);
        FUN_00022f3c(&local_40);
        DataMemoryBarrier(0x1f);
        DAT_000590f8 = iVar3;
      }
      if (iVar1 != DAT_000590f8) {
        local_4c = &QListData::shared_null;
        for (iVar1 = 1; iVar1 < (int)local_5c[1]; iVar1 = iVar1 + 1) {
          QVariant::QVariant((QVariant *)&local_40,*(int *)((int)local_5c + local_5c[3] + iVar1 * 4)
                             ,*(void **)(param_4 + iVar1 * 4));
          if (*local_4c < 2) {
            puVar4 = (undefined4 *)QListData::append();
          }
          else {
            puVar4 = (undefined4 *)FUN_0002446a(&local_4c,0x7fffffff,1);
          }
          this = operator_new(0x10);
          QVariant::QVariant(this,(QVariant *)&local_40);
          *puVar4 = this;
          QVariant::~QVariant((QVariant *)&local_40);
        }
        FUN_00032c48(param_1,param_2,uVar2,param_3,&local_4c);
        iVar1 = FUN_00022ef4(local_4c);
        if (iVar1 == 0) {
          FUN_00032980(local_4c);
        }
        goto LAB_00032d52;
      }
    }
    local_40 = 1;
    uStack_3c = 0x142;
    ppuVar5 = &local_4c;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusabstractadaptor.cpp"
    ;
    local_34 = "void QDBusAdaptorConnector::relay(QObject*, int, void**)";
    local_30 = "default";
    uVar2 = QMetaObject::className();
    QMetaMethod::methodSignature();
    QMessageLogger::warning
              ((char *)&local_40,"QDBusAbstractAdaptor: Cannot relay signal %s::%s",uVar2,
               (int)local_4c + local_4c[3]);
  }
  FUN_00022f3c(ppuVar5);
LAB_00032d52:
  FUN_00022f08(&local_58);
  FUN_0002b086(&local_5c);
  return;
}
