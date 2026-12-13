// 功能：功能未能确认；可见对 QCoreApplication::addLibraryPath 的调用。
// 名称：create
// 地址：0x41adb834
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41adb892) */
/* QPlatformIntegrationFactory::create(QString const&, QStringList const&, int&, char**, QString
   const&) */

int QPlatformIntegrationFactory::create
              (QString *param_1,QStringList *param_2,int *param_3,char **param_4,QString *param_5)

{
  undefined4 uVar1;
  int iVar2;
  QStringList *pQVar3;
  int *piVar4;

  pQVar3 = param_2;
  piVar4 = param_3;
  if (*(int *)(*(int *)param_5 + 4) != 0) {
    QCoreApplication::addLibraryPath(param_5);
    if (DAT_41bfa7d8 < -1) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_41adb738();
    }
    iVar2 = FUN_41adb690(uVar1,param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (DAT_41bfa7e8 < -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_41adb7b4();
  }
  iVar2 = FUN_41adb690(uVar1,param_1,param_2,param_3,param_4,pQVar3,piVar4);
  return iVar2;
}
