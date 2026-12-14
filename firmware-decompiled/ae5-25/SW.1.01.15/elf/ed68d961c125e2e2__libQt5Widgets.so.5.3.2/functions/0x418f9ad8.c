// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QTabBar::minimumSizeHint、FUN_418f7a80、FUN_418fa8f6、FUN_418fa91c、FUN_41876a52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：minimumSizeHint
// 地址：0x418f9ad8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::minimumSizeHint() const */

void QTabBar::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = in_r1[1];
  if (*(char *)(iVar2 + 0x10c) != '\0') {
    FUN_418f7a80(iVar2);
  }
  if (*(char *)(iVar2 + 0x13d) == '\0') {
    local_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    for (iVar3 = 0; iVar1 = FUN_418fa8f6(iVar2 + 0x114), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      FUN_418fa91c(iVar2 + 0x114,iVar3);
      QRect::operator|((QRect *)&local_30,(QRect *)&local_40);
      local_40 = local_30;
      iStack_3c = local_2c;
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
    }
    FUN_41876a52(&local_48,(QRect *)&local_40);
    QApplication::globalStrut((QApplication *)&local_30);
    if (local_48 < local_30) {
      *in_r0 = local_30;
    }
    else {
      *in_r0 = local_48;
    }
    if (local_44 < local_2c) {
      in_r0[1] = local_2c;
    }
    else {
      in_r0[1] = local_44;
    }
  }
  else {
    iVar3 = FUN_418f716c(*(undefined4 *)(iVar2 + 0x108));
    if (iVar3 == 0) {
      (**(code **)(**(int **)(iVar2 + 0x118) + 0x38))((QRect *)&local_40);
      (**(code **)(*in_r1 + 0x38))((QRect *)&local_30);
      *in_r0 = local_40 * 2 + 0x4b;
    }
    else {
      (**(code **)(*in_r1 + 0x38))((QRect *)&local_40);
      (**(code **)(**(int **)(iVar2 + 0x118) + 0x38))((QRect *)&local_30);
      *in_r0 = local_40;
      local_2c = local_2c * 2 + 0x4b;
    }
    in_r0[1] = local_2c;
  }
  return;
}
