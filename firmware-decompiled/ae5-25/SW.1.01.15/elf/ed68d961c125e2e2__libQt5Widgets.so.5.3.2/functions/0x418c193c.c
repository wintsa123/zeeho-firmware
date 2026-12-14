// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c17a2、QObject::startTimer、QVariant::QVariant、QAccessible::updateAccessibility、FUN_418c0cc0，操作全局量 PTR_FUN_418c0cc0_1_41a28f78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c193c
// 地址：0x418c193c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c193c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined **local_38;
  undefined4 local_34;
  int *piStack_30;
  undefined4 local_2c;
  QVariant aQStack_28 [16];

  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x168) & 0x20;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x168) & 0x10;
  }
  if (uVar1 == 0) {
    piVar6 = *(int **)(param_1 + 4);
    FUN_418c17a2(param_1);
    if (piVar6 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar6 + 0xd8))(piVar6);
      if (param_2 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      if ((uVar1 & uVar4) != 0) {
        uVar2 = QObject::startTimer(piVar6,*(undefined4 *)(param_1 + 0x160),1);
        if (param_2 == 0) {
          uVar1 = 0x20;
        }
        else {
          uVar1 = 0x10;
        }
        if (param_3 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        if (param_2 == 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 1;
        }
        *(uint *)(param_1 + 0x168) = uVar1 | uVar4;
        iVar5 = *piVar6;
        *(undefined4 *)(param_1 + 0x15c) = uVar2;
        (**(code **)(iVar5 + 0xd0))(piVar6,uVar3);
        local_34 = 0x80c1;
        local_2c = 0xffffffff;
        local_38 = &PTR_FUN_418c0cc0_1_41a28f78;
        piStack_30 = piVar6;
        QVariant::QVariant(aQStack_28,(QVariant *)(param_1 + 0x110));
        local_34 = 0x800e;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
        FUN_418c0cc0(&local_38);
      }
    }
  }
  return;
}
