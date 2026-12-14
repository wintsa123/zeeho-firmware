// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QSplitter::minimumSizeHint、QWidget::ensurePolished、FUN_418f6090、FUN_418f609a、FUN_4188ab80，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418f493c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::minimumSizeHint() const */

void QSplitter::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int *piVar2;
  int iVar3;
  QWidget *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(in_r1 + 4);
  iVar7 = 0;
  QWidget::ensurePolished(in_r1);
  iVar8 = 0;
  for (iVar9 = 0; iVar1 = FUN_418f6090(iVar6 + 300), iVar9 < iVar1; iVar9 = iVar9 + 1) {
    piVar2 = (int *)FUN_418f609a(iVar6 + 300,iVar9);
    iVar1 = *piVar2;
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) && (iVar3 = FUN_4188ab80(), iVar3 == 0)) {
      qSmartMinSize((QWidget *)&local_38);
      iVar3 = FUN_418b4b20((QWidget *)&local_38);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar6 + 0x130);
        if (iVar3 == 1) {
          iVar4 = local_38;
        }
        else {
          iVar4 = local_34;
        }
        iVar5 = iVar3;
        if (iVar3 == 2) {
          iVar5 = local_38;
        }
        iVar8 = iVar8 + iVar4;
        if (iVar3 != 2) {
          iVar5 = local_34;
        }
        if (iVar7 < iVar5) {
          iVar7 = iVar5;
        }
      }
      if ((*(int *)(iVar1 + 0x1c) != 0) && (iVar3 = FUN_4188ab80(), iVar3 == 0)) {
        (**(code **)(**(int **)(iVar1 + 0x1c) + 0x38))(&local_30);
        iVar1 = FUN_418b4b20(&local_30);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar6 + 0x130);
          if (iVar1 == 1) {
            iVar3 = local_30;
          }
          else {
            iVar3 = local_2c;
          }
          iVar4 = iVar1;
          if (iVar1 == 2) {
            iVar4 = local_30;
          }
          iVar8 = iVar8 + iVar3;
          if (iVar1 != 2) {
            iVar4 = local_2c;
          }
          if (iVar7 < iVar4) {
            iVar7 = iVar4;
          }
        }
      }
    }
  }
  iVar6 = orientation((QSplitter *)in_r1);
  if (iVar6 == 1) {
    *in_r0 = iVar8;
    in_r0[1] = iVar7;
  }
  else {
    *in_r0 = iVar7;
    in_r0[1] = iVar8;
  }
  return;
}
