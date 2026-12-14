// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QTabBar::sizeHint、FUN_418f7a80、FUN_418fa8f6、FUN_418fa91c、QApplication::globalStrut，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sizeHint
// 地址：0x418f9a4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::sizeHint() const */

void QTabBar::sizeHint(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(in_r1 + 4);
  if (*(char *)(iVar2 + 0x10c) != '\0') {
    FUN_418f7a80(iVar2);
  }
  local_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  for (iVar3 = 0; iVar1 = FUN_418fa8f6(iVar2 + 0x114), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    FUN_418fa91c(iVar2 + 0x114,iVar3);
    QRect::operator|((QRect *)&local_28,(QRect *)&local_38);
    local_38 = local_28;
    iStack_34 = local_24;
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
  }
  QApplication::globalStrut((QApplication *)&local_40);
  FUN_41876a52((QRect *)&local_28,(QRect *)&local_38);
  if (local_28 < local_40) {
    *in_r0 = local_40;
  }
  else {
    *in_r0 = local_28;
  }
  if (local_24 < local_3c) {
    in_r0[1] = local_3c;
  }
  else {
    in_r0[1] = local_24;
  }
  return;
}
