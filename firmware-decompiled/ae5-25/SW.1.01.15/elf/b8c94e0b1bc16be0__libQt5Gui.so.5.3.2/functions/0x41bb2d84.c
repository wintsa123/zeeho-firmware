// 功能：实现 controlTypes：处理相关业务逻辑；调用 QGridLayoutEngine::controlTypes、effectiveFirstRow、effectiveLastRow、columnCount、itemAt，操作全局量 LAB_41bb2d9c，根据条件分支处理，包含循环遍历。
// 名称：controlTypes
// 地址：0x41bb2d84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::controlTypes(LayoutSide) const */

uint QGridLayoutEngine::controlTypes
               (QGridLayoutEngine *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;

  if (param_2 == 1) {
    uVar5 = 2;
LAB_41bb2d9c:
    uVar1 = effectiveFirstRow(param_1,uVar5);
  }
  else {
    if (param_2 == 3) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
      if (param_2 < 2) goto LAB_41bb2d9c;
    }
    uVar1 = effectiveLastRow(param_1,uVar5,param_3,param_4,param_4);
  }
  uVar6 = 0;
  iVar2 = columnCount(param_1,uVar5);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar3 = (int *)itemAt(param_1,uVar1,iVar2,uVar5);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,param_2);
      uVar6 = uVar6 | uVar4;
    }
  }
  return uVar6;
}
