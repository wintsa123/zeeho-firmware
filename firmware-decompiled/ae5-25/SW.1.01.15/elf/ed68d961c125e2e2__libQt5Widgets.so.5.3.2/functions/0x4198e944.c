// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4198e944
// 地址：0x4198e944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition *
FUN_4198e944(QAbstractTransition *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            QState *param_5)

{
  QAbstractTransitionPrivate *pQVar1;
  int iVar2;

  pQVar1 = operator_new(0x54);
  FUN_4198e89c();
  QAbstractTransition::QAbstractTransition(param_1,pQVar1,param_5);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined ***)param_1 = &PTR_LAB_419976c6_1_41a33d14;
  *(undefined4 *)(iVar2 + 0x48) = param_2;
  *(undefined4 *)(iVar2 + 0x4c) = param_3;
  *(undefined4 *)(iVar2 + 0x50) = param_4;
  return param_1;
}
