// 功能：实现 indexOfChild：处理相关业务逻辑；调用 QAccessibleApplication::indexOfChild、FUN_41ad76e4、FUN_41ad784e，操作全局量 LAB_41ad77ec，根据条件分支处理，包含循环遍历。
// 名称：indexOfChild
// 地址：0x41ad779e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::indexOfChild(QAccessibleInterface const*) const */

int QAccessibleApplication::indexOfChild(QAccessibleInterface *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_r1;
  int iVar3;
  int *piVar4;
  int *local_1c [2];

  if (in_r1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    local_1c[0] = in_r1;
    FUN_41ad76e4(local_1c);
    iVar2 = (**(code **)(*in_r1 + 0xc))();
    iVar3 = local_1c[0][2];
    if (local_1c[0][3] - iVar3 < 1) {
LAB_41ad77ec:
      iVar2 = -1;
    }
    else {
      piVar1 = local_1c[0] + iVar3 + 4;
      do {
        piVar4 = piVar1;
        if (local_1c[0] + local_1c[0][3] + 4 == piVar4) goto LAB_41ad77ec;
        piVar1 = piVar4 + 1;
      } while (iVar2 != *piVar4);
      iVar2 = (int)piVar4 - (int)(local_1c[0] + iVar3 + 4) >> 2;
    }
    FUN_41ad784e(local_1c);
  }
  return iVar2;
}
