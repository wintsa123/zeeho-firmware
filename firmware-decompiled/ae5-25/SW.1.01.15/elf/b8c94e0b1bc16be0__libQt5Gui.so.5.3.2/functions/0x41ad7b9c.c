// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 QPlatformAccessibility::initialize、FUN_41ad7b00、QFactoryLoader::keyMap、QFactoryLoader::instance、QMetaObject::cast，操作全局量 DAT_41bfa754、DAT_41bfa750，根据条件分支处理，包含循环遍历。
// 名称：initialize
// 地址：0x41ad7b9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformAccessibility::initialize() */

void QPlatformAccessibility::initialize(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  QMapNodeBase *pQVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  QMapNodeBase *local_2c;

  if (DAT_41bfa754 == '\0') {
    DAT_41bfa754 = '\x01';
    if (-2 < DAT_41bfa750) {
      FUN_41ad7b00();
    }
    QFactoryLoader::keyMap();
    if (*(int *)(local_2c + 0xc) != 0) {
      iVar11 = -1;
      piVar9 = (int *)0x0;
      pQVar8 = *(QMapNodeBase **)(local_2c + 0x14);
      while (pQVar8 != local_2c + 8) {
        iVar10 = *(int *)(pQVar8 + 0xc);
        if (iVar10 != iVar11) {
          if (DAT_41bfa750 < -1) {
            iVar11 = 0;
          }
          else {
            iVar11 = FUN_41ad7b00();
          }
          QFactoryLoader::instance(iVar11);
          piVar9 = (int *)QMetaObject::cast((QObject *)&QAccessibleBridgePlugin::staticMetaObject);
          iVar11 = iVar10;
        }
        if ((piVar9 != (int *)0x0) &&
           (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,pQVar8 + 0x10), iVar10 != 0)) {
          piVar1 = (int *)FUN_41ad79ac();
          puVar5 = (uint *)*piVar1;
          uVar2 = puVar5[1] + 1;
          uVar3 = puVar5[2] & 0x7fffffff;
          if (*puVar5 < 2) {
            if (uVar3 < uVar2) {
              uVar7 = 8;
              goto LAB_41ad7c66;
            }
          }
          else {
            if (uVar3 < uVar2) {
              uVar7 = 8;
            }
            else {
              uVar7 = 0;
            }
LAB_41ad7c66:
            if (uVar3 < uVar2) {
              uVar3 = uVar2;
            }
            FUN_41ad7cd0(piVar1,puVar5[1],uVar3,uVar7);
          }
          iVar6 = *piVar1;
          iVar4 = *(int *)(iVar6 + 4);
          *(int *)(iVar6 + iVar4 * 4 + *(int *)(iVar6 + 0xc)) = iVar10;
          *(int *)(iVar6 + 4) = iVar4 + 1;
        }
        pQVar8 = (QMapNodeBase *)QMapNodeBase::nextNode();
      }
    }
    iVar11 = FUN_41ad6ab4(local_2c);
    if (iVar11 == 0) {
      if (*(int *)(local_2c + 0xc) != 0) {
        FUN_41ad7d90();
        QMapDataBase::freeTree(local_2c,*(int *)(local_2c + 0xc));
      }
      QMapDataBase::freeData((QMapDataBase *)local_2c);
    }
  }
  return;
}
