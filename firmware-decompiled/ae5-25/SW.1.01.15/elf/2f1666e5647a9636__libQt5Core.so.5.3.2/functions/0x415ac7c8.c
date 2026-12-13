// 功能：连接 Qt 信号与接收端。
// 名称：connect
// 地址：0x415ac7c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::connect(QObject const*, char const*, QObject const*, char const*, Qt::ConnectionType) */

QObject * __thiscall
QObject::connect(QObject *this,undefined4 *param_1,char *param_2,undefined4 *param_3,byte *param_4,
                int param_6)

{
  undefined *puVar1;
  QMetaObject *pQVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *pvVar11;
  char *extraout_r1;
  int iVar12;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *local_120;
  QMetaObject *local_11c;
  int local_118;
  undefined1 *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined4 local_108;
  int local_104;
  undefined1 *local_100;
  undefined *local_fc;
  undefined4 uStack_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  undefined1 auStack_e8 [4];
  int local_e4;
  int local_e0;
  char local_88 [4];
  undefined4 local_84;
  char *local_80;
  char *local_7c;
  char *local_78;

  if ((((param_1 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
      (param_2 == (char *)0x0)) || (param_4 == (byte *)0x0)) {
    local_88[0] = '\x01';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_84 = 0xa2c;
    local_80 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_7c =
    "static QMetaObject::Connection QObject::connect(const QObject*, const char*, const QObject*, const char*, Qt::ConnectionType)"
    ;
    local_78 = "default";
    if (param_1 == (undefined4 *)0x0) {
      pcVar3 = "(null)";
    }
    else {
      pQVar2 = (QMetaObject *)(**(code **)*param_1)(param_1);
      pcVar3 = (char *)QMetaObject::className(pQVar2);
    }
    if (param_2 == (char *)0x0) {
      param_2 = "(null)";
    }
    else if (*param_2 == '\0') {
      param_2 = "(null)";
    }
    else {
      param_2 = param_2 + 1;
    }
    if (param_3 == (undefined4 *)0x0) {
      pcVar4 = "(null)";
    }
    else {
      pQVar2 = (QMetaObject *)(**(code **)*param_3)(param_3);
      pcVar4 = (char *)QMetaObject::className(pQVar2);
    }
    if (param_4 == (byte *)0x0) {
      param_4 = (byte *)0x41687c8e;
    }
    else if (*param_4 == 0) {
      param_4 = (byte *)0x41687c8e;
    }
    else {
      param_4 = param_4 + 1;
    }
    QMessageLogger::warning
              (local_88,"QObject::connect: Cannot connect %s::%s to %s::%s",pcVar3,param_2,pcVar4,
               param_4);
    *(undefined4 *)this = 0;
    return this;
  }
  local_120 = QArrayData::shared_null;
  iVar5 = FUN_415a9c7e(param_1,param_2,"connect","bind");
  if (iVar5 == 0) {
    *(undefined4 *)this = 0;
    goto LAB_415ac8b6;
  }
  local_11c = (QMetaObject *)(**(code **)*param_1)(param_1);
  pcVar3 = param_2 + 1;
  FUN_4159f1dc(auStack_e8,0);
  FUN_4159cfe0(&local_118,pcVar3,auStack_e8);
  iVar5 = thunk_FUN_4159ce14(&local_11c,&local_118,local_e4,local_e0);
  if (iVar5 < 0) {
    QMetaObject::normalizedSignature((QMetaObject *)&local_114,param_2);
    puVar17 = local_120;
    local_120 = local_114;
    local_114 = puVar17;
    FUN_414d7bbc(&local_114);
    pcVar3 = local_120 + *(int *)(local_120 + 0xc) + 1;
    FUN_415ae5d0(auStack_e8);
    FUN_4159cfe0(&local_104,pcVar3,auStack_e8);
    iVar5 = local_104;
    local_104 = local_118;
    local_118 = iVar5;
    FUN_414d7bbc(&local_104);
    local_11c = (QMetaObject *)(**(code **)*param_1)(param_1);
    iVar5 = thunk_FUN_4159ce14(&local_11c,&local_118,local_e4,local_e0);
    if (-1 < iVar5) goto LAB_415ac97a;
    FUN_415a9f32(param_1,param_2,"connect");
    FUN_415aa800("connect",param_1,param_3);
    *(undefined4 *)this = 0;
  }
  else {
LAB_415ac97a:
    iVar5 = FUN_4159dfa4(local_11c);
    iVar6 = QMetaObjectPrivate::signalOffset(local_11c);
    bVar14 = *param_4 & 3;
    local_110 = QArrayData::shared_null;
    iVar7 = FUN_415a9de0(bVar14,param_3,param_4,"connect");
    if (iVar7 == 0) {
      *(undefined4 *)this = 0;
    }
    else {
      pbVar13 = param_4 + 1;
      local_10c = QArrayData::shared_null;
      FUN_4159f1dc(local_88,0);
      local_108 = (**(code **)*param_3)(param_3);
      if (bVar14 == 1) {
        iVar7 = thunk_FUN_4159ce5e(&local_108,&local_10c,local_84,local_80);
LAB_415ac9fe:
        if (iVar7 < 0) goto LAB_415ac9de;
LAB_415aca04:
        iVar8 = FUN_4159d280(local_e4,local_e0,local_84,local_80);
        if (iVar8 == 0) {
          local_fc = (undefined1 *)0x1;
          uStack_f8 = 0xa86;
          local_f4 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
          ;
          local_f0 =
          "static QMetaObject::Connection QObject::connect(const QObject*, const char*, const QObject*, const char*, Qt::ConnectionType)"
          ;
          local_ec = "default";
          pQVar2 = (QMetaObject *)(**(code **)*param_1)(param_1);
          uVar9 = QMetaObject::className(pQVar2);
          pQVar2 = (QMetaObject *)(**(code **)*param_3)(param_3);
          uVar10 = QMetaObject::className(pQVar2);
          QMessageLogger::warning
                    ((char *)&local_fc,
                     "QObject::connect: Incompatible sender/receiver arguments\n        %s::%s --> %s::%s"
                     ,uVar9,pcVar3,uVar10,pbVar13);
          goto LAB_415acbd4;
        }
        if (param_6 == 2) {
          if (0x1ffffffe < local_e4 + 1U) {
            __cxa_throw_bad_array_new_length();
            do {
              FUN_4159f22c(local_88);
              FUN_414d7bbc(&local_10c);
              FUN_414d7bbc(&local_110);
              FUN_414d7bbc(&local_118);
              FUN_4159f22c(auStack_e8);
              FUN_414d7bbc(&local_120);
              __cxa_end_cleanup();
              FUN_414d7bbc(pcVar3);
              operator_delete__(pbVar13);
            } while( true );
          }
          uVar16 = (local_e4 + 1U) * 4;
          pvVar11 = operator_new__(uVar16);
          for (iVar8 = 0; iVar8 < local_e4; iVar8 = iVar8 + 1) {
            iVar15 = local_e0 + iVar8 * 8;
            iVar12 = *(int *)(local_e0 + iVar8 * 8);
            if (iVar12 == 0) {
              FUN_415ae4ba((QByteArray *)&local_fc,iVar15);
              iVar12 = QByteArray::endsWith((QByteArray *)&local_fc,'*');
              FUN_414d7bbc((QByteArray *)&local_fc);
              if (iVar12 != 0) {
                iVar12 = 0x1f;
                goto LAB_415acb28;
              }
              FUN_415ae4ba((QByteArray *)&local_fc,iVar15);
              uVar9 = QMetaType::type((QMetaType *)(local_fc + *(int *)(local_fc + 0xc)),extraout_r1
                                     );
              *(undefined4 *)((int)pvVar11 + iVar8 * 4) = uVar9;
              FUN_414d7bbc((QByteArray *)&local_fc);
              if (*(int *)((int)pvVar11 + iVar8 * 4) == 0) {
                local_fc = (undefined1 *)0x1;
                uStack_f8 = 0x76;
                local_f4 =
                "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
                ;
                local_f0 = "int* queuedConnectionTypes(const QArgumentType*, int)";
                local_ec = "default";
                FUN_415ae4ba(&local_100,iVar15);
                puVar17 = local_100 + *(int *)(local_100 + 0xc);
                FUN_415ae4ba(&local_104,iVar15);
                QMessageLogger::warning
                          ((char *)&local_fc,
                           "QObject::connect: Cannot queue arguments of type \'%s\'\n(Make sure \'%s\' is registered using qRegisterMetaType().)"
                           ,puVar17,local_104 + *(int *)(local_104 + 0xc));
                FUN_414d7bbc(&local_104);
                FUN_414d7bbc(&local_100);
                operator_delete__(pvVar11);
                goto LAB_415acbd4;
              }
            }
            else {
LAB_415acb28:
              *(int *)((int)pvVar11 + iVar8 * 4) = iVar12;
            }
          }
          *(undefined4 *)((int)pvVar11 + (uVar16 - 4)) = 0;
        }
        else {
          pvVar11 = (void *)0x0;
        }
        uVar9 = FUN_415ac68c(param_1,iVar5 + iVar6,local_11c,param_3,iVar7,local_108,param_6,pvVar11
                            );
        *(undefined4 *)this = uVar9;
        local_fc = (undefined1 *)0x0;
        QMetaObject::Connection::~Connection((Connection *)&local_fc);
      }
      else {
        if (bVar14 == 2) {
          iVar7 = thunk_FUN_4159ce14(&local_108,&local_10c,local_84,local_80);
          goto LAB_415ac9fe;
        }
LAB_415ac9de:
        QMetaObject::normalizedSignature((QMetaObject *)&local_100,(char *)pbVar13);
        puVar17 = local_110;
        local_110 = local_100;
        local_100 = puVar17;
        FUN_414d7bbc(&local_100);
        pbVar13 = local_110 + *(int *)(local_110 + 0xc);
        FUN_415ae5d0(local_88);
        FUN_4159cfe0(&local_fc,pbVar13,local_88);
        puVar1 = local_fc;
        local_fc = local_10c;
        local_10c = puVar1;
        FUN_414d7bbc(&local_fc);
        local_108 = (**(code **)*param_3)(param_3);
        if (bVar14 == 1) {
          iVar7 = thunk_FUN_4159ce5e(&local_108,&local_10c,local_84,local_80);
LAB_415aca86:
          if (-1 < iVar7) goto LAB_415aca04;
        }
        else if (bVar14 == 2) {
          iVar7 = thunk_FUN_4159ce14(&local_108,&local_10c,local_84,local_80);
          goto LAB_415aca86;
        }
        FUN_415a9f32(param_3,param_4,"connect");
        FUN_415aa800("connect",param_1,param_3);
LAB_415acbd4:
        *(undefined4 *)this = 0;
      }
      FUN_4159f22c(local_88);
      FUN_414d7bbc(&local_10c);
    }
    FUN_414d7bbc(&local_110);
  }
  FUN_414d7bbc(&local_118);
  FUN_4159f22c(auStack_e8);
LAB_415ac8b6:
  FUN_414d7bbc(&local_120);
  return this;
}
