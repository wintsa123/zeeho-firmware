// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、qgetenv、strlen、QString::fromLocal8Bit_helper、FUN_000127ce，使用字符串 "2deviceDetected(QString)"，并访问全局量 PTR_LAB_000130e0_1_00024df0，根据条件分支处理。
// 名称：FUN_00012440
// 地址：0x12440
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012440(QObject *param_1,undefined4 param_2,QString *param_3,QObject *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QArrayData *__s;
  int local_4c;
  QChar aQStack_48 [4];
  uint *local_44;
  undefined4 local_40;
  char *local_3c;
  QArrayData *local_38;
  int local_34;
  undefined4 *local_30;

  QObject::QObject(param_1,param_4);
  *(undefined ***)param_1 = &PTR_LAB_000130e0_1_00024df0;
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 **)(param_1 + 0xc) = &QHashData::shared_null;
  qgetenv((char *)&local_38);
  __s = local_38 + *(int *)(local_38 + 0xc);
  if (__s == (QArrayData *)0x0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(local_38 + 4) != iVar2 && (__s[iVar2] != (QArrayData)0x0));
        iVar2 = iVar2 + 1) {
    }
  }
  if ((__s != (QArrayData *)0x0) && (iVar2 == -1)) {
    strlen((char *)__s);
  }
  QString::fromLocal8Bit_helper((char *)&local_4c,(int)__s);
  iVar2 = FUN_000127ce(local_38);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_38,1,4);
  }
  if (*(int *)(local_4c + 4) == 0) {
    QString::operator=((QString *)&local_4c,param_3);
  }
  QString::split(aQStack_48,(QString *)&local_4c,0x3a,0,1);
  local_44 = &QListData::shared_null;
  FUN_00012a20((QStringList *)&local_38,aQStack_48);
  do {
    iVar2 = FUN_000128a0((QStringList *)&local_38);
    puVar1 = local_30;
    if (iVar2 == 0) {
      FUN_00012818((QStringList *)&local_38);
      local_40 = CONCAT22(local_40._2_2_,0x3a);
      QtPrivate::QStringList_join((QStringList *)&local_38,aQStack_48,(int)&local_40);
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(QArrayData **)(param_1 + 8) = local_38;
      local_38 = (QArrayData *)uVar4;
      FUN_000127f8((QStringList *)&local_38);
      FUN_00012a20((QStringList *)&local_38,&local_44);
      while (iVar2 = FUN_000128a0((QStringList *)&local_38), puVar1 = local_30, iVar2 != 0) {
        for (; local_34 != 0; local_34 = local_34 + -1) {
          FUN_00012396(param_1,puVar1);
        }
        local_30 = local_30 + 1;
      }
      FUN_00012818((QStringList *)&local_38);
      if (local_44[3] == local_44[2]) {
        iVar2 = FUN_00012c78(3,param_1);
        *(int *)(param_1 + 0x10) = iVar2;
        if (iVar2 != 0) {
          FUN_00012e18(&local_40,iVar2);
          FUN_00012a20((QStringList *)&local_38,&local_40);
          while (iVar2 = FUN_000128a0((QStringList *)&local_38), puVar1 = local_30, iVar2 != 0) {
            for (; local_34 != 0; local_34 = local_34 + -1) {
              FUN_00012396(param_1,puVar1);
            }
            local_30 = local_30 + 1;
          }
          FUN_00012818((QStringList *)&local_38);
          QObject::connect((QStringList *)&local_38,*(undefined4 *)(param_1 + 0x10),
                           "2deviceDetected(QString)",param_1,"1addMouse(QString)",0);
          QMetaObject::Connection::~Connection((Connection *)&local_38);
          QObject::connect((QStringList *)&local_38,*(undefined4 *)(param_1 + 0x10),
                           "2deviceRemoved(QString)",param_1,"1removeMouse(QString)",0);
          QMetaObject::Connection::~Connection((Connection *)&local_38);
          FUN_00012818(&local_40);
        }
      }
      FUN_00012818(&local_44);
      FUN_00012818(aQStack_48);
      FUN_000127f8((QString *)&local_4c);
      return param_1;
    }
    for (; local_34 != 0; local_34 = local_34 + -1) {
      local_40 = 5;
      local_3c = "/dev/";
      iVar2 = QString::startsWith(puVar1,5,"/dev/",1);
      if (iVar2 == 0) {
        local_40 = 8;
        local_3c = "xoffset=";
        iVar2 = QString::startsWith(puVar1,8,"xoffset=",1);
        if (iVar2 == 0) {
          local_40 = 8;
          local_3c = "yoffset=";
          iVar2 = QString::startsWith(puVar1,8,"yoffset=",1);
          if (iVar2 == 0) goto LAB_00012566;
          QString::mid((int)&local_40,(int)puVar1);
          uVar4 = QString::toInt((bool *)&local_40,0);
          *(undefined4 *)(param_1 + 0x20) = uVar4;
        }
        else {
          QString::mid((int)&local_40,(int)puVar1);
          uVar4 = QString::toInt((bool *)&local_40,0);
          *(undefined4 *)(param_1 + 0x1c) = uVar4;
        }
        FUN_000127f8(&local_40);
      }
      else {
        if (*local_44 < 2) {
          uVar4 = *puVar1;
          FUN_00012790(uVar4);
          puVar3 = (undefined4 *)QListData::append();
          *puVar3 = uVar4;
        }
        else {
          puVar3 = (undefined4 *)FUN_000129a8(&local_44,0x7fffffff,1);
          uVar4 = *puVar1;
          *puVar3 = uVar4;
          FUN_00012790(uVar4);
        }
        FUN_000128b8(aQStack_48,puVar1);
      }
LAB_00012566:
    }
    local_30 = local_30 + 1;
  } while( true );
}
