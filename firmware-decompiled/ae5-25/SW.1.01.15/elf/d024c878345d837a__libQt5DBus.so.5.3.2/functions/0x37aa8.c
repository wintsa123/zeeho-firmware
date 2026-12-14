// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfClassInfo、QMetaObject::classInfoOffset、QMetaObject::className、FUN_0002421c、FUN_0002ad54，使用字符串 "QDBus"，并访问全局量 DAT_00044a74，根据条件分支处理。
// 名称：FUN_00037aa8
// 地址：0x37aa8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00037aa8(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  Data *pDVar6;
  Data *local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;

  *param_1 = (int)&QArrayData::shared_null;
  iVar1 = QMetaObject::indexOfClassInfo(param_2);
  iVar2 = QMetaObject::classInfoOffset();
  if (iVar1 < iVar2) {
    uVar3 = QMetaObject::className();
    FUN_0002421c(&local_28,uVar3);
    FUN_0002ad54(param_1,local_28,local_24);
    FUN_0002421c(&local_30,&DAT_00044a74);
    FUN_0002421c(&local_28,".");
    QString::replace(param_1,local_30,uStack_2c,local_28,local_24,1);
    FUN_0002421c(&local_28,"QDBus");
    iVar1 = QString::startsWith(param_1,local_28,local_24,1);
    if (iVar1 == 0) {
      iVar1 = QString::startsWith(param_1,0x51,1);
      if (((iVar1 == 0) || (iVar1 = *param_1, *(int *)(iVar1 + 4) < 2)) ||
         ((uVar4 = (uint)*(ushort *)(iVar1 + *(int *)(iVar1 + 0xc) + 2), 0x19 < uVar4 - 0x41 &&
          ((uVar4 < 0x80 || (iVar1 = QChar::category(uVar4), iVar1 != 0xe)))))) {
        if (QCoreApplication::self != 0) {
          QCoreApplication::applicationName();
          iVar1 = *(int *)(local_28 + 4);
          FUN_00022f08(&local_28);
          if (iVar1 != 0) {
            uVar3 = QString::insert(param_1,0,0x2e);
            QCoreApplication::applicationName();
            FUN_00037f92(uVar3,&local_28);
            FUN_00022f08(&local_28);
            QCoreApplication::organizationDomain();
            QString::split(&local_30,&local_28,0x2e,1,1);
            FUN_00022f08(&local_28);
            if (*(int *)(local_30 + 0xc) == *(int *)(local_30 + 8)) {
              FUN_0002421c(&local_28,"local.");
              FUN_00037fa0(param_1,local_28,local_24);
            }
            else {
              for (iVar1 = 0; iVar1 < *(int *)(local_30 + 0xc) - *(int *)(local_30 + 8);
                  iVar1 = iVar1 + 1) {
                uVar3 = QString::insert(param_1,0,0x2e);
                FUN_00037f92(uVar3,local_30 + (*(int *)(local_30 + 8) + iVar1) * 4 + 0x10);
              }
            }
            iVar1 = FUN_00022ef4(local_30);
            if (iVar1 != 0) {
              return param_1;
            }
            iVar1 = *(int *)(local_30 + 8);
            pDVar6 = local_30 + *(int *)(local_30 + 0xc) * 4 + 0x10;
            while (local_30 + iVar1 * 4 + 0x10 != pDVar6) {
              pDVar6 = pDVar6 + -4;
              FUN_00022f08(pDVar6);
            }
            QListData::dispose(local_30);
            return param_1;
          }
        }
        pcVar5 = "local.";
      }
      else {
        pcVar5 = "org.qtproject.Qt.";
      }
    }
    else {
      pcVar5 = "org.qtproject.QtDBus.";
    }
    FUN_0002421c(&local_28,pcVar5);
    FUN_00037fa0(param_1,local_28,local_24);
  }
  else {
    QMetaObject::classInfo((int)&local_30);
    uVar3 = QMetaClassInfo::value();
    FUN_0002421c(&local_28,uVar3);
    FUN_0002ad54(param_1,local_28,local_24);
  }
  return param_1;
}
