// 功能：实现 tabRect：处理相关业务逻辑；调用 QTabBar::tabRect、FUN_418f75ee、FUN_418f7a80、FUN_418f716c、QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tabRect
// 地址：0x418f800c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabRect(int) const */

int QTabBar::tabRect(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  int iVar3;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  iVar3 = *(int *)(in_r1 + 4);
  iVar1 = FUN_418f75ee(iVar3);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    if (*(char *)(iVar3 + 0x10c) != '\0') {
      FUN_418f7a80(iVar3);
    }
    local_38 = *(int *)(iVar1 + 0x10);
    local_34 = *(int *)(iVar1 + 0x14);
    local_30 = *(int *)(iVar1 + 0x18);
    local_2c = *(int *)(iVar1 + 0x1c);
    local_28 = FUN_418f716c(*(undefined4 *)(iVar3 + 0x108));
    iVar1 = *(int *)(iVar3 + 0x110);
    if (local_28 == 0) {
      local_38 = local_38 - iVar1;
      local_30 = local_30 - iVar1;
      uVar2 = QWidget::layoutDirection();
      iVar1 = *(int *)(in_r1 + 0x14);
      local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      iStack_24 = local_28;
      QStyle::visualRect((QStyle *)&local_48,uVar2,&local_28,&local_38);
      local_38 = local_48;
      local_34 = iStack_44;
      local_30 = iStack_40;
      local_2c = iStack_3c;
    }
    else {
      local_34 = local_34 - iVar1;
      local_2c = local_2c - iVar1;
    }
    *(int *)param_1 = local_38;
    *(int *)(param_1 + 4) = local_34;
    *(int *)(param_1 + 8) = local_30;
    *(int *)(param_1 + 0xc) = local_2c;
  }
  return param_1;
}
