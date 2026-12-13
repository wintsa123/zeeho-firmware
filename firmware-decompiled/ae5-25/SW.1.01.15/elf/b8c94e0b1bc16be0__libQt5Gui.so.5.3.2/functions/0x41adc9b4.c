// 功能：功能未能确认；可见对 QFactoryLoader::indexOf、QFactoryLoader::instance 的调用。
// 名称：FUN_41adc9b4
// 地址：0x41adc9b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41adc9f6) */

undefined4 FUN_41adc9b4(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QString *pQVar4;
  undefined **ppuVar5;

  pQVar4 = param_1;
  uVar3 = param_3;
  iVar1 = QFactoryLoader::indexOf(param_1);
  if (iVar1 != -1) {
    QFactoryLoader::instance((int)param_1);
    ppuVar5 = &QPlatformThemePlugin::staticMetaObject;
    piVar2 = (int *)QMetaObject::cast((QObject *)&QPlatformThemePlugin::staticMetaObject);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x30))
                        (piVar2,param_2,param_3,*(code **)(*piVar2 + 0x30),pQVar4,ppuVar5,uVar3);
      return uVar3;
    }
  }
  return 0;
}
