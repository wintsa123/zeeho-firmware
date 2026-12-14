// 功能：实现 connectSlotsByName：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::connectSlotsByName、qt_qFindChildren_helper、FUN_415ae94a、FUN_415ae4e2、FUN_415ae684，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415ade7c，根据条件分支处理。
// 名称：connectSlotsByName
// 地址：0x415addbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::connectSlotsByName(QObject*) */

void QMetaObject::connectSlotsByName(QObject *param_1)

{
  QMetaObject *this;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QMetaObject *pQVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char *__s;
  int iVar10;
  int local_80;
  int local_7c;
  QObject *local_64 [2];
  int local_5c;
  int local_58;
  int local_54;
  QMetaObject *local_50;
  undefined1 *local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 *local_40;
  QMetaObject *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_1 != (QObject *)0x0) {
    local_64[0] = param_1;
    this = (QMetaObject *)(*(code *)**(undefined4 **)param_1)();
    local_40 = QArrayData::shared_null;
    local_3c = (QMetaObject *)QListData::shared_null;
    qt_qFindChildren_helper(local_64[0],&local_40,QObject::staticMetaObject,&local_3c,1);
    FUN_415ae94a(&local_3c,local_64);
    FUN_415ae4e2(&local_5c,&local_3c);
    FUN_415ae684(&local_3c);
    FUN_414d7bdc(&local_40);
    for (iVar10 = 0; iVar1 = methodCount(this), iVar10 < iVar1; iVar10 = iVar10 + 1) {
      method((int)&local_3c);
      QMetaMethod::methodSignature();
      iVar1 = local_58 + *(int *)(local_58 + 0xc);
      if (((*(char *)(local_58 + *(int *)(local_58 + 0xc)) == 'o') && (*(char *)(iVar1 + 1) == 'n'))
         && (*(char *)(iVar1 + 2) == '_')) {
        local_80 = 0;
LAB_415ade7c:
        if (local_80 < *(int *)(local_5c + 0xc) - *(int *)(local_5c + 8)) {
          puVar2 = (undefined4 *)FUN_415ae436(&local_5c,local_80);
          puVar2 = (undefined4 *)*puVar2;
          QObject::objectName();
          QString::toLatin1_helper_inplace((QString *)&local_54,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
          iVar9 = *(int *)(local_54 + 4);
          if (((iVar9 == 0) ||
              (iVar3 = FUN_414e516a(iVar1 + 3,*(int *)(local_54 + 0xc) + local_54,iVar9), iVar3 != 0
              )) || (*(char *)(iVar1 + iVar9 + 3) != '_')) goto LAB_415ae036;
          __s = (char *)(iVar9 + 4 + iVar1);
          local_7c = QObjectPrivate::signalIndex((QObjectPrivate *)puVar2[1],__s,&local_50);
          if (local_7c < 0) {
            local_4c = QListData::shared_null;
            pQVar4 = (QMetaObject *)(**(code **)*puVar2)(puVar2);
            sVar5 = strlen(__s);
            iVar9 = QMetaObjectPrivate::absoluteSignalCount(pQVar4);
            while (iVar9 = iVar9 + -1, -1 < iVar9) {
              QMetaObjectPrivate::signal((QMetaObjectPrivate *)&local_3c,pQVar4,iVar9);
              QMetaMethod::methodSignature();
              iVar3 = FUN_414e516a(*(int *)(local_44 + 0xc) + local_44,__s,sVar5 - 1);
              FUN_414d7bbc(&local_44);
              if (iVar3 == 0) {
                local_50 = local_3c;
                QMetaMethod::methodSignature();
                FUN_4155ccf0(&local_4c,&local_40);
                FUN_414d7bbc(&local_40);
                local_7c = iVar9;
              }
            }
            if (1 < *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8)) {
              local_3c = (QMetaObject *)0x1;
              uStack_38 = 0xd90;
              local_34 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
              ;
              local_30 = "static void QMetaObject::connectSlotsByName(QObject*)";
              local_2c = "default";
              QMessageLogger::warning();
              uVar6 = FUN_414f55f2(auStack_48,"QMetaObject::connectSlotsByName: Connecting slot");
              uVar6 = FUN_414f55f2(uVar6,iVar1);
              piVar7 = (int *)FUN_414f55f2(uVar6,
                                           "with the first of the following compatible signals:");
              local_44 = *piVar7;
              *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
              FUN_415ae544(&local_40,&local_44,&local_4c);
              FUN_414fc978(&local_40);
              FUN_414fc978(&local_44);
              FUN_414fc978(auStack_48);
            }
            FUN_415155e0(&local_4c);
            if (local_7c < 0) goto LAB_415ae036;
          }
          local_3c = (QMetaObject *)FUN_415ac68c(puVar2,local_7c,local_50,local_64[0],iVar10,0,0,0);
          if (local_3c == (QMetaObject *)0x0) {
            iVar9 = -1;
          }
          else {
            iVar9 = 0;
          }
          Connection::~Connection((Connection *)&local_3c);
          if (iVar9 != 0) goto LAB_415ae036;
          FUN_414d7bbc(&local_54);
          iVar1 = iVar10;
          do {
            iVar10 = iVar1;
            method((int)&local_3c);
            iVar9 = QMetaMethod::attributes((QMetaMethod *)&local_3c);
            iVar1 = iVar10 + 1;
          } while (iVar9 << 0x1e < 0);
        }
        else {
          method((int)&local_3c);
          uVar8 = QMetaMethod::attributes((QMetaMethod *)&local_3c);
          if ((uVar8 & 2) == 0) {
            iVar9 = QByteArray::indexOf((QByteArray *)&local_58,'(',0);
            iVar9 = QByteArray::lastIndexOf((QByteArray *)&local_58,'_',iVar9 + -1);
            if (3 < iVar9) {
              local_3c = (QMetaObject *)0x1;
              uStack_38 = 0xdaa;
              local_34 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
              ;
              local_30 = "static void QMetaObject::connectSlotsByName(QObject*)";
              local_2c = "default";
              QMessageLogger::warning
                        ((char *)&local_3c,
                         "QMetaObject::connectSlotsByName: No matching signal for %s",iVar1);
            }
          }
        }
      }
      FUN_414d7bbc(&local_58);
    }
    FUN_415ae684(&local_5c);
  }
  return;
LAB_415ae036:
  FUN_414d7bbc(&local_54);
  local_80 = local_80 + 1;
  goto LAB_415ade7c;
}
