// 功能：实现 maximumViewportSize：检查条件或比较数据并返回判断结果；调用 QAbstractScrollArea::maximumViewportSize，根据条件分支处理，返回处理结果。
// 名称：maximumViewportSize
// 地址：0x4190573a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::maximumViewportSize() const */

void QAbstractScrollArea::maximumViewportSize(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_20;
  int local_1c;

  iVar4 = *(int *)(in_r1 + 4);
  local_20 = in_r0;
  local_1c = in_r1;
  (**(code **)(**(int **)(iVar4 + 0x130) + 0x38))(&local_20);
  (**(code **)(**(int **)(iVar4 + 0x134) + 0x38))(&local_20);
  iVar1 = *(int *)(in_r1 + 0x14);
  iVar2 = ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) -
          (*(int *)(iVar4 + 0x170) + *(int *)(iVar4 + 0x168) + *(short *)(iVar4 + 0x118) * 2);
  iVar3 = ((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1) -
          (*(int *)(iVar4 + 0x16c) + *(short *)(iVar4 + 0x118) * 2 + *(int *)(iVar4 + 0x174));
  iVar1 = *(int *)(iVar4 + 0x138);
  *in_r0 = iVar2;
  in_r0[1] = iVar3;
  iVar4 = *(int *)(iVar4 + 0x13c);
  if (iVar1 == 2) {
    *in_r0 = iVar2 - (int)local_20;
  }
  if (iVar4 == 2) {
    in_r0[1] = iVar3 - local_1c;
  }
  return;
}
