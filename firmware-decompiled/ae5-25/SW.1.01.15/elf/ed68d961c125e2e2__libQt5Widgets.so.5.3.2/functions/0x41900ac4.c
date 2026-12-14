// 功能：实现 actionGeometry：处理相关业务逻辑；调用 QToolBar::actionGeometry、FUN_41901b2e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：actionGeometry
// 地址：0x41900ac4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::actionGeometry(QAction*) const */

QAction * QToolBar::actionGeometry(QAction *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(in_r1 + 4);
  iVar1 = FUN_41901b2e(*(undefined4 *)(iVar6 + 0x11c));
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    piVar2 = *(int **)(iVar6 + 0x11c);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2,iVar1);
    iVar1 = (**(code **)(*piVar2 + 0x34))();
    iVar1 = *(int *)(iVar1 + 0x14);
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    uVar4 = *(undefined4 *)(iVar1 + 0x18);
    uVar5 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar4;
    *(undefined4 *)(param_1 + 0xc) = uVar5;
  }
  return param_1;
}
