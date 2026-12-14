// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItemPrivate::depth，操作全局量 LAB_4195fc64、LAB_4195fc40，根据条件分支处理，包含循环遍历。
// 名称：FUN_4195fbfe
// 地址：0x4195fbfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4195fbfe(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QGraphicsItemPrivate *this;

  this = *(QGraphicsItemPrivate **)(param_2 + 4);
  if (*(int *)(*(QGraphicsItemPrivate **)(param_1 + 4) + 0x40) != *(int *)(this + 0x40)) {
    iVar5 = QGraphicsItemPrivate::depth(*(QGraphicsItemPrivate **)(param_1 + 4));
    iVar2 = QGraphicsItemPrivate::depth(this);
    iVar3 = param_1;
    for (; iVar2 < iVar5; iVar5 = iVar5 + -1) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x40);
      if (iVar4 == 0) goto LAB_4195fc64;
      if (param_2 == iVar4) {
        uVar1 = *(uint *)(*(int *)(iVar3 + 4) + 0xa8) ^ 0x100;
        goto LAB_4195fc40;
      }
      iVar3 = iVar4;
    }
    for (; iVar5 < iVar2; iVar2 = iVar2 + -1) {
      iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x40);
      if (iVar4 == 0) break;
      if (param_1 == iVar4) {
        uVar1 = *(uint *)(*(int *)(param_2 + 4) + 0xa8);
LAB_4195fc40:
        return (uVar1 & 0x1ff) >> 8;
      }
      param_2 = iVar4;
    }
LAB_4195fc64:
    param_1 = iVar3;
    iVar5 = param_2;
    for (; (iVar2 = iVar5, iVar3 != 0 && (iVar3 != iVar2));
        iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x40)) {
      param_1 = iVar3;
      iVar5 = *(int *)(*(int *)(iVar2 + 4) + 0x40);
      param_2 = iVar2;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_2 + 4);
  uVar1 = -((*(int *)(iVar5 + 0xa8) << 0x17) >> 0x1f);
  if (-((*(int *)(iVar3 + 0xa8) << 0x17) >> 0x1f) == uVar1) {
    if (*(float *)(iVar3 + 0x34) != *(float *)(iVar5 + 0x34)) {
      return (uint)(*(float *)(iVar5 + 0x34) < *(float *)(iVar3 + 0x34));
    }
    if (*(int *)(iVar5 + 0x80) < *(int *)(iVar3 + 0x80)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
