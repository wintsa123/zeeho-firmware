// 功能：实现 indexOfChild：处理相关业务逻辑；调用 QAccessibleWidget::indexOfChild、widget、FUN_41922f62、FUN_4188a9ce、FUN_41873d92，操作全局量 LAB_419230fc，根据条件分支处理，包含循环遍历。
// 名称：indexOfChild
// 地址：0x419230a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::indexOfChild(QAccessibleInterface const*) const */

int QAccessibleWidget::indexOfChild(QAccessibleInterface *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_r1;
  int iVar4;
  int *piVar5;
  int *local_1c [2];

  if (in_r1 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    local_1c[0] = in_r1;
    uVar2 = widget((QAccessibleWidget *)param_1);
    FUN_41922f62(local_1c,uVar2);
    (**(code **)(*in_r1 + 0xc))();
    iVar3 = FUN_4188a9ce();
    iVar4 = local_1c[0][2];
    if (local_1c[0][3] - iVar4 < 1) {
LAB_419230fc:
      iVar3 = -1;
    }
    else {
      piVar1 = local_1c[0] + iVar4 + 4;
      do {
        piVar5 = piVar1;
        if (local_1c[0] + local_1c[0][3] + 4 == piVar5) goto LAB_419230fc;
        piVar1 = piVar5 + 1;
      } while (iVar3 != *piVar5);
      iVar3 = (int)piVar5 - (int)(local_1c[0] + iVar4 + 4) >> 2;
    }
    FUN_41873d92(local_1c);
  }
  return iVar3;
}
