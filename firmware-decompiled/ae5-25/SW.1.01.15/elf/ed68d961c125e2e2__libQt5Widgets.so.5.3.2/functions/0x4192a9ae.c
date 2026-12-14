// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QHeaderView::sizeHint、count、isSectionHidden，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sizeHint
// 地址：0x4192a9ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sizeHint() const */

void QHeaderView::sizeHint(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  QHeaderView *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_28;
  QHeaderView *local_24;

  iVar4 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar4 + 0x2c8) < 0) || (iVar3 = *(int *)(iVar4 + 0x2cc), iVar3 < 0)) {
    iVar3 = 0;
    *(undefined4 *)(iVar4 + 0x2c8) = 0;
    *(undefined4 *)(iVar4 + 0x2cc) = 0;
    iVar5 = 0;
    local_28 = in_r0;
    local_24 = in_r1;
    iVar1 = count(in_r1);
    do {
      if (iVar1 <= iVar3) break;
      iVar2 = isSectionHidden(in_r1,iVar3);
      if (iVar2 == 0) {
        iVar5 = iVar5 + 1;
        (**(code **)(*(int *)in_r1 + 0x174))(&local_28);
        if (*(int *)(iVar4 + 0x2c8) < (int)local_28) {
          *(undefined4 **)(iVar4 + 0x2c8) = local_28;
        }
        else {
          *(int *)(iVar4 + 0x2c8) = *(int *)(iVar4 + 0x2c8);
        }
        if (*(int *)(iVar4 + 0x2cc) < (int)local_24) {
          *(QHeaderView **)(iVar4 + 0x2cc) = local_24;
        }
        else {
          *(int *)(iVar4 + 0x2cc) = *(int *)(iVar4 + 0x2cc);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar5 != 100);
    iVar5 = iVar1 + -1;
    iVar2 = 0;
    if (iVar3 < iVar1 + -100) {
      iVar3 = iVar1 + -100;
    }
    while ((iVar3 <= iVar5 && (iVar2 < 100))) {
      iVar1 = isSectionHidden(in_r1,iVar5);
      if (iVar1 == 0) {
        iVar2 = iVar2 + 1;
        (**(code **)(*(int *)in_r1 + 0x174))(&local_28);
        if (*(int *)(iVar4 + 0x2c8) < (int)local_28) {
          *(undefined4 **)(iVar4 + 0x2c8) = local_28;
        }
        else {
          *(int *)(iVar4 + 0x2c8) = *(int *)(iVar4 + 0x2c8);
        }
        if (*(int *)(iVar4 + 0x2cc) < (int)local_24) {
          *(QHeaderView **)(iVar4 + 0x2cc) = local_24;
        }
        else {
          *(int *)(iVar4 + 0x2cc) = *(int *)(iVar4 + 0x2cc);
        }
      }
      iVar5 = iVar5 + -1;
    }
    iVar3 = *(int *)(iVar4 + 0x2cc);
  }
  *in_r0 = *(undefined4 *)(iVar4 + 0x2c8);
  in_r0[1] = iVar3;
  return;
}
