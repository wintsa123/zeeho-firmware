// 功能：功能未能确认；可见对 getWidgetPosition 的调用。
// 名称：labelForField
// 地址：0x41878d58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::labelForField(QWidget*) const */

undefined4 QFormLayout::labelForField(QWidget *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QWidget *in_r1;
  int iVar3;
  QWidget *local_18;
  int local_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  local_14[0] = 0;
  local_18 = param_1;
  getWidgetPosition((QFormLayout *)param_1,in_r1,(int *)&local_18,(ItemRole *)local_14);
  if ((local_18 == (QWidget *)0xffffffff) || (local_14[0] != 1)) {
    uVar2 = 0;
  }
  else {
    puVar1 = *(undefined4 **)
              (*(int *)(iVar3 + 0x7c) + (int)local_18 * 8 + *(int *)(*(int *)(iVar3 + 0x7c) + 0xc));
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_418787e4(*puVar1);
    }
  }
  return uVar2;
}
