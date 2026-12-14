// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QSplitter::sizeHint、QWidget::ensurePolished、FUN_418f6090、FUN_418f609a、FUN_4188ab80，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sizeHint
// 地址：0x418f48aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::sizeHint() const */

void QSplitter::sizeHint(void)

{
  int *in_r0;
  int iVar1;
  int *piVar2;
  QWidget *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_30;
  int local_2c;

  iVar9 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  iVar5 = 0;
  iVar8 = iVar9 + 300;
  iVar6 = 0;
  for (iVar7 = 0; iVar1 = FUN_418f6090(iVar8), iVar7 < iVar1; iVar7 = iVar7 + 1) {
    piVar2 = (int *)FUN_418f609a(iVar8,iVar7);
    piVar2 = *(int **)(*piVar2 + 0x18);
    iVar1 = FUN_4188ab80(piVar2);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x38))(&local_30);
      iVar1 = FUN_418b4b20(&local_30);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar9 + 0x130);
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
        iVar6 = iVar6 + iVar3;
        if (iVar1 != 2) {
          iVar4 = local_2c;
        }
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
      }
    }
  }
  iVar7 = orientation((QSplitter *)in_r1);
  if (iVar7 == 1) {
    *in_r0 = iVar6;
    in_r0[1] = iVar5;
  }
  else {
    *in_r0 = iVar5;
    in_r0[1] = iVar6;
  }
  return;
}
