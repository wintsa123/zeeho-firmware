// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、qgetenv、FUN_000129ba、FUN_000129a0、FUN_000129f2，使用字符串 "/dev/"，并访问全局量 PTR_LAB_000132d8_1_00027df0，根据条件分支处理。
// 名称：FUN_00012658
// 地址：0x12658
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012658(QObject *param_1,undefined4 param_2,QString *param_3,QObject *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_50;
  int local_4c;
  QChar aQStack_48 [4];
  uint *local_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 local_38;
  int local_34;
  undefined4 *local_30;

  QObject::QObject(param_1,param_4);
  *(undefined ***)param_1 = &PTR_LAB_000132d8_1_00027df0;
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  qgetenv((char *)&local_38);
  FUN_000129ba(&local_50,(QStringList *)&local_38);
  FUN_000129a0((QStringList *)&local_38);
  if (*(int *)(local_50 + 4) != 0) {
    qgetenv((char *)&local_38);
    FUN_000129ba(&local_40,(QStringList *)&local_38);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_40;
    local_40 = uVar4;
    FUN_000129f2(&local_40);
    FUN_000129a0((QStringList *)&local_38);
    FUN_000125fc(param_1,&local_50);
  }
  qgetenv((char *)&local_38);
  FUN_000129ba((QString *)&local_4c,(QStringList *)&local_38);
  FUN_000129a0((QStringList *)&local_38);
  if (*(int *)(local_4c + 4) == 0) {
    QString::operator=((QString *)&local_4c,param_3);
  }
  QString::split(aQStack_48,(QString *)&local_4c,0x3a,0,1);
  local_44 = &QListData::shared_null;
  FUN_00012c18((QStringList *)&local_38,aQStack_48);
  while (iVar2 = FUN_00012a98((QStringList *)&local_38), puVar1 = local_30, iVar2 != 0) {
    for (; local_34 != 0; local_34 = local_34 + -1) {
      local_40 = 5;
      pcStack_3c = "/dev/";
      iVar2 = QString::startsWith(puVar1,5,"/dev/",1);
      if (iVar2 != 0) {
        if (*local_44 < 2) {
          uVar4 = *puVar1;
          FUN_00012938(uVar4);
          puVar3 = (undefined4 *)QListData::append();
          *puVar3 = uVar4;
        }
        else {
          puVar3 = (undefined4 *)FUN_00012ba0(&local_44,0x7fffffff,1);
          uVar4 = *puVar1;
          *puVar3 = uVar4;
          FUN_00012938(uVar4);
        }
        FUN_00012ab0(aQStack_48,puVar1);
      }
    }
    local_30 = local_30 + 1;
  }
  FUN_00012a12((QStringList *)&local_38);
  local_40 = CONCAT22(local_40._2_2_,0x3a);
  QtPrivate::QStringList_join((QStringList *)&local_38,aQStack_48,(int)&local_40);
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = local_38;
  local_38 = uVar4;
  FUN_000129f2((QStringList *)&local_38);
  FUN_00012c18((QStringList *)&local_38,&local_44);
  while (iVar2 = FUN_00012a98((QStringList *)&local_38), puVar1 = local_30, iVar2 != 0) {
    for (; local_34 != 0; local_34 = local_34 + -1) {
      FUN_0001259e(param_1,puVar1);
    }
    local_30 = local_30 + 1;
  }
  FUN_00012a12((QStringList *)&local_38);
  if (local_44[3] == local_44[2]) {
    iVar2 = FUN_00012e70(8,param_1);
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 != 0) {
      FUN_00013010(&local_40,iVar2);
      FUN_00012c18((QStringList *)&local_38,&local_40);
      while (iVar2 = FUN_00012a98((QStringList *)&local_38), puVar1 = local_30, iVar2 != 0) {
        for (; local_34 != 0; local_34 = local_34 + -1) {
          FUN_0001259e(param_1,puVar1);
        }
        local_30 = local_30 + 1;
      }
      FUN_00012a12((QStringList *)&local_38);
      QObject::connect((QStringList *)&local_38,*(undefined4 *)(param_1 + 0x14),
                       "2deviceDetected(QString)",param_1,"1addKeyboard(QString)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      QObject::connect((QStringList *)&local_38,*(undefined4 *)(param_1 + 0x14),
                       "2deviceRemoved(QString)",param_1,"1removeKeyboard(QString)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      FUN_00012a12(&local_40);
    }
  }
  FUN_00012a12(&local_44);
  FUN_00012a12(aQStack_48);
  FUN_000129f2((QString *)&local_4c);
  FUN_000129f2(&local_50);
  return param_1;
}
