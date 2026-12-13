// 功能：QAccessible：查询 AccessibleInterface。
// 名称：queryAccessibleInterface
// 地址：0x41ad6040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::queryAccessibleInterface(QObject*) */

QAccessibleApplication * QAccessible::queryAccessibleInterface(QObject *param_1)

{
  int iVar1;
  int *piVar2;
  char *__s;
  size_t sVar3;
  QAccessibleInterface *pQVar4;
  int *piVar5;
  QString *pQVar6;
  undefined4 uVar7;
  QAccessibleCache *pQVar8;
  QAccessibleApplication *pQVar9;
  int extraout_r1;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_30;
  undefined4 local_2c [2];

  if (param_1 != (QObject *)0x0) {
    iVar1 = QAccessibleCache::instance();
    iVar11 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar11 + 0xc) != 0) {
      if (*(int *)(iVar11 + 0x18) == 0) {
        piVar2 = (int *)(iVar1 + 0xc);
      }
      else {
        uVar12 = *(uint *)(iVar11 + 0x1c) ^ (uint)param_1;
        __aeabi_uidivmod(uVar12);
        piVar2 = (int *)(*(int *)(iVar11 + 4) + extraout_r1 * 4);
        while ((piVar10 = (int *)*piVar2, (int *)iVar11 != piVar10 &&
               ((uVar12 != piVar10[1] || ((QObject *)piVar10[2] != param_1))))) {
          piVar2 = piVar10;
        }
      }
      if ((iVar11 != *piVar2) && (uVar12 = *(uint *)(*piVar2 + 0xc), uVar12 != 0)) {
        pQVar8 = (QAccessibleCache *)QAccessibleCache::instance();
        pQVar9 = (QAccessibleApplication *)QAccessibleCache::interfaceForId(pQVar8,uVar12);
        return pQVar9;
      }
    }
    piVar2 = (int *)(*(code *)**(undefined4 **)param_1)(param_1);
    while (piVar2 != (int *)0x0) {
      __s = (char *)QMetaObject::className();
      if (__s == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = strlen(__s);
      }
      local_30 = QString::fromLatin1_helper(__s,sVar3);
      piVar10 = (int *)FUN_41ad545a();
      iVar1 = *(int *)(*piVar10 + 0xc) - *(int *)(*piVar10 + 8);
      while (0 < iVar1) {
        piVar10 = (int *)FUN_41ad545a();
        iVar1 = iVar1 + -1;
        pQVar4 = (QAccessibleInterface *)
                 (**(code **)(*piVar10 + (*(int *)(*piVar10 + 8) + iVar1) * 4 + 0x10))
                           (&local_30,param_1);
        if (pQVar4 != (QAccessibleInterface *)0x0) goto LAB_41ad60fa;
      }
      piVar10 = (int *)FUN_41ad54c8();
      piVar5 = (int *)FUN_41ad6dae(piVar10,&local_30,0);
      if (*piVar5 == *piVar10) {
        local_2c[0] = 0;
        pQVar6 = (QString *)FUN_41ad5b08();
        iVar1 = QFactoryLoader::indexOf(pQVar6);
        if (iVar1 != -1) {
          iVar1 = FUN_41ad5b08();
          QFactoryLoader::instance(iVar1);
          local_2c[0] = QMetaObject::cast((QObject *)&QAccessiblePlugin::staticMetaObject);
        }
        uVar7 = FUN_41ad54c8();
        FUN_41ad6e08(uVar7,&local_30,local_2c);
      }
      piVar10 = (int *)FUN_41ad54c8();
      if (*(int *)(*piVar10 + 0xc) != 0) {
        piVar5 = (int *)FUN_41ad6dae(piVar10,&local_30,0);
        if ((*piVar5 != *piVar10) && (piVar10 = *(int **)(*piVar5 + 0xc), piVar10 != (int *)0x0)) {
          pQVar4 = (QAccessibleInterface *)(**(code **)(*piVar10 + 0x30))(piVar10,&local_30,param_1)
          ;
          if (pQVar4 != (QAccessibleInterface *)0x0) {
LAB_41ad60fa:
            pQVar8 = (QAccessibleCache *)QAccessibleCache::instance();
            QAccessibleCache::insert(pQVar8,param_1,pQVar4);
          }
          FUN_41ad6ade(&local_30);
          return (QAccessibleApplication *)pQVar4;
        }
      }
      piVar2 = (int *)*piVar2;
      FUN_41ad6ade(&local_30);
    }
    if (QCoreApplication::self == param_1) {
      pQVar9 = operator_new(8);
      QAccessibleApplication::QAccessibleApplication(pQVar9);
      pQVar8 = (QAccessibleCache *)QAccessibleCache::instance();
      QAccessibleCache::insert(pQVar8,param_1,(QAccessibleInterface *)pQVar9);
      return pQVar9;
    }
  }
  return (QAccessibleApplication *)0x0;
}
