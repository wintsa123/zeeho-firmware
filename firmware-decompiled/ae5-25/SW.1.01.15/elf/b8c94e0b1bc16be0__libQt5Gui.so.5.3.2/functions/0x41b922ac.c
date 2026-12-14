// 功能：实现 toReversed：处理相关业务逻辑；调用 QPainterPath::toReversed、QPainterPath、isEmpty、moveTo、lineTo，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toReversed
// 地址：0x41b922ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toReversed() const */

void QPainterPath::toReversed(void)

{
  QPainterPath *in_r0;
  int iVar1;
  int iVar2;
  QPainterPath *in_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar9 = *(int *)in_r1;
  QPainterPath(in_r0);
  iVar1 = isEmpty(in_r1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar9 + 4);
    puVar5 = (undefined4 *)(iVar1 + (*(int *)(iVar1 + 4) + -1) * 0xc + *(int *)(iVar1 + 0xc));
    local_28 = *puVar5;
    local_24 = puVar5[1];
    moveTo((QPointF *)in_r0);
    iVar1 = *(int *)(*(int *)(iVar9 + 4) + 4);
    while (iVar8 = iVar1 + -1, 0 < iVar8) {
      iVar2 = *(int *)(iVar9 + 4);
      iVar6 = iVar8 * 0xc;
      iVar10 = *(int *)(iVar2 + 0xc);
      puVar5 = (undefined4 *)(iVar6 + -0xc + iVar10 + iVar2);
      iVar3 = *(int *)(iVar2 + iVar10 + iVar6 + 8);
      if (iVar3 == 1) {
        local_28 = *puVar5;
        local_24 = puVar5[1];
        lineTo(in_r0,(QPointF *)&local_28);
        iVar1 = iVar8;
      }
      else if (iVar3 == 3) {
        puVar7 = (undefined4 *)(iVar6 + -0x24 + iVar10 + iVar2);
        puVar4 = (undefined4 *)(iVar6 + -0x18 + iVar10 + iVar2);
        local_28 = *puVar5;
        local_30 = *puVar4;
        local_24 = puVar5[1];
        local_2c = puVar4[1];
        local_38 = *puVar7;
        local_34 = puVar7[1];
        cubicTo(in_r0,(QPointF *)&local_28,(QPointF *)&local_30,(QPointF *)&local_38);
        iVar1 = iVar1 + -3;
      }
      else {
        iVar1 = iVar8;
        if (iVar3 == 0) {
          local_28 = *puVar5;
          local_24 = puVar5[1];
          moveTo((QPointF *)in_r0);
        }
      }
    }
  }
  else {
    operator=(in_r0,in_r1);
  }
  return;
}
