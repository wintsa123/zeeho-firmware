// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_415adbd8
// 地址：0x415adbd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415adbd8(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QObject *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  void *apvStack_18 [2];

  if (param_2 == 9) {
    if (param_3 == 0) {
      pQVar1 = operator_new(8);
      QObject::QObject(pQVar1,*(QObject **)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pQVar1 = operator_new(8);
      QObject::QObject(pQVar1,(QObject *)0x0);
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = pQVar1;
    }
  }
  else {
    if (param_2 == 0) {
      switch(param_3) {
      case 0:
        pQVar1 = *(QObject **)param_4[1];
        break;
      case 1:
        pQVar1 = (QObject *)0x0;
        break;
      case 2:
        QMetaObject::activate(param_1,(QMetaObject *)QObject::staticMetaObject,2,apvStack_18 + 2);
        return;
      case 3:
        QObject::deleteLater(param_1);
        return;
      case 4:
        piVar2 = *(int **)param_4[1];
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
        iVar7 = 0;
        piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x28);
        piVar10 = piVar2;
        while( true ) {
          iVar5 = *piVar2;
          if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar7) break;
          iVar3 = *(int *)(iVar5 + 8) + iVar7;
          iVar7 = iVar7 + 1;
          puVar4 = *(undefined4 **)(iVar5 + iVar3 * 4 + 0x10);
          (**(code **)(*piVar9 + 0x40))(piVar9,*puVar4,puVar4[1],puVar4[2],uVar8,piVar10);
        }
        FUN_415ae6b4(piVar2);
        operator_delete(piVar2);
        return;
      default:
        goto switchD_415adc1c_default;
      }
      QObject::destroyed(param_1,pQVar1);
      return;
    }
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == QObject::destroyed) && (puVar6[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar6 == QObject::objectNameChanged) && (puVar6[1] == 0)) {
        *puVar4 = 2;
      }
    }
  }
switchD_415adc1c_default:
  return;
}
