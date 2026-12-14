// 功能：实现 keys：处理相关业务逻辑；调用 QPlatformIntegrationFactory::keys、QCoreApplication::addLibraryPath、FUN_41adb738、QFactoryLoader::keyMap、FUN_41adaa80，操作全局量 DAT_41bfa7d8、DAT_41bc3d9c，根据条件分支处理，包含循环遍历。
// 名称：keys
// 地址：0x41adb8a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegrationFactory::keys(QString const&) */

QPlatformIntegrationFactory * __thiscall
QPlatformIntegrationFactory::keys(QPlatformIntegrationFactory *this,QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  QString *pQVar5;
  int local_30;
  undefined *local_2c;
  int local_28;
  undefined2 *local_24 [2];

  *(undefined4 **)this = &QListData::shared_null;
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    QCoreApplication::addLibraryPath(param_1);
    if (-2 < DAT_41bfa7d8) {
      FUN_41adb738();
    }
    QFactoryLoader::keyMap();
    FUN_41adaa80((QString *)&local_28,&local_2c);
    FUN_41ada9fe(local_24,(QString *)&local_28);
    FUN_41adba9e(this,local_24);
    FUN_41ada9e8(local_24);
    FUN_41ada9e8((QString *)&local_28);
    FUN_41adbad6(&local_2c);
    if (*(int *)(*(int *)this + 0xc) != *(int *)(*(int *)this + 8)) {
      local_2c = &DAT_41bc3d9c;
      QDir::toNativeSeparators((QString *)&local_28);
      QString::QString((QString *)&local_30,*(int *)(local_2c + 4) + *(int *)(local_28 + 4) + 1,0);
      local_24[0] = (undefined2 *)(local_30 + *(int *)(local_30 + 0xc));
      FUN_41adba80(&local_2c,local_24);
      FUN_41adba80((QString *)&local_28,local_24);
      *local_24[0] = 0x29;
      FUN_41ad6ade((QString *)&local_28);
      FUN_41ad6ade(&local_2c);
      FUN_41adbac6(this);
      iVar2 = *(int *)this;
      iVar3 = *(int *)(iVar2 + 0xc);
      FUN_41adbac6(this);
      for (pQVar5 = (QString *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
          pQVar5 != (QString *)(iVar2 + 0x10 + iVar3 * 4); pQVar5 = pQVar5 + 4) {
        QString::append(pQVar5);
      }
      FUN_41ad6ade(&local_30);
    }
  }
  if (-2 < DAT_41bfa7e8) {
    FUN_41adb7b4();
  }
  QFactoryLoader::keyMap();
  FUN_41adaa80(local_24,(QString *)&local_28);
  if (*(int *)(local_24[0] + 6) != *(int *)(local_24[0] + 4)) {
    puVar4 = *(uint **)this;
    if (puVar4[3] == puVar4[2]) {
      FUN_41adba9e(this,local_24);
    }
    else {
      if (*puVar4 < 2) {
        uVar1 = QListData::append((QListData *)this);
      }
      else {
        uVar1 = FUN_41ad6c60(this,0x7fffffff,*(int *)(local_24[0] + 6) - *(int *)(local_24[0] + 4));
      }
      FUN_41adb6f0(uVar1,*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4,
                   local_24[0] + *(int *)(local_24[0] + 4) * 2 + 8);
    }
  }
  FUN_41ada9e8(local_24);
  FUN_41adbad6((QString *)&local_28);
  return this;
}
