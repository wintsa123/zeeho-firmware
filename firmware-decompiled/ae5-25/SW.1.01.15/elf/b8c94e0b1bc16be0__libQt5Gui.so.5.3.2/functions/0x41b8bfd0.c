// 功能：QPainter：绘制 Lines。
// 名称：drawLines
// 地址：0x41b8bfd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawLines(QLineF const*, int) */

void __thiscall QPainter::drawLines(QPainter *this,QLineF *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  QLineF *pQVar5;
  QLineF *pQVar6;
  int iVar7;
  QPainterPath aQStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar7 = *(int *)this;
  if ((*(int *)(iVar7 + 0x58) != 0) && (0 < param_2)) {
    piVar1 = *(int **)(iVar7 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar7,*(undefined4 *)(iVar7 + 8));
      uVar4 = *(uint *)(*(int *)(iVar7 + 8) + 0xfc) & 0x50011c81;
      if (uVar4 != 0) {
        if ((uVar4 == 1) &&
           (iVar2 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c)), iVar2 == 1)) {
          pQVar6 = param_1 + param_2 * 0x10;
          do {
            local_28 = *(undefined4 *)param_1;
            local_24 = *(undefined4 *)(param_1 + 4);
            uStack_20 = *(undefined4 *)(param_1 + 8);
            uStack_1c = *(undefined4 *)(param_1 + 0xc);
            param_1 = param_1 + 0x10;
            FUN_41b8ed44(*(undefined4 *)(*(int *)(iVar7 + 8) + 0x7c),
                         *(undefined4 *)(*(int *)(iVar7 + 8) + 0x80),(QPointF *)&local_28);
            (**(code **)(**(int **)(iVar7 + 0x58) + 0x20))
                      (*(int **)(iVar7 + 0x58),(QPointF *)&local_28,1);
          } while (pQVar6 != param_1);
          return;
        }
        QPainterPath::QPainterPath(aQStack_2c);
        pQVar6 = param_1;
        do {
          local_24 = *(undefined4 *)(pQVar6 + 4);
          local_28 = *(undefined4 *)pQVar6;
          pQVar5 = pQVar6 + 0x10;
          QPainterPath::moveTo((QPointF *)aQStack_2c);
          local_24 = *(undefined4 *)(pQVar6 + 0xc);
          local_28 = *(undefined4 *)(pQVar6 + 8);
          QPainterPath::lineTo(aQStack_2c,(QPointF *)&local_28);
          pQVar6 = pQVar5;
        } while (pQVar5 != param_1 + param_2 * 0x10);
        FUN_41b8aef0(iVar7,aQStack_2c,1);
        QPainterPath::~QPainterPath(aQStack_2c);
        return;
      }
      piVar1 = *(int **)(iVar7 + 0x58);
      pcVar3 = *(code **)(*piVar1 + 0x20);
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x20);
    }
    (*pcVar3)(piVar1,param_1,param_2);
  }
  return;
}
