// 功能：实现 child：处理相关业务逻辑；调用 QAccessibleWidget::child、widget、FUN_41922f62、QAccessible::queryAccessibleInterface、FUN_41873d92，操作全局量 LAB_41923070，根据条件分支处理，返回处理结果。
// 名称：child
// 地址：0x41923040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::child(int) const */

undefined4 QAccessibleWidget::child(int param_1)

{
  undefined4 uVar1;
  int in_r1;
  int local_14 [2];

  local_14[0] = in_r1;
  uVar1 = widget((QAccessibleWidget *)param_1);
  FUN_41922f62(local_14,uVar1);
  if (-1 < in_r1) {
    if (in_r1 < *(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8)) {
      uVar1 = QAccessible::queryAccessibleInterface
                        (*(QObject **)(local_14[0] + (*(int *)(local_14[0] + 8) + in_r1) * 4 + 0x10)
                        );
      goto LAB_41923070;
    }
  }
  uVar1 = 0;
LAB_41923070:
  FUN_41873d92(local_14);
  return uVar1;
}
