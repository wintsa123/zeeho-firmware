// 功能：QPaintEngineEx：绘制 StaticTextItem。
// 名称：drawStaticTextItem
// 地址：0x41b7bd1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawStaticTextItem(QStaticTextItem*) */

void __thiscall QPaintEngineEx::drawStaticTextItem(QPaintEngineEx *this,QStaticTextItem *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  QPainterPath aQStack_30 [4];
  QBrush aQStack_2c [8];

  QPainterPath::QPainterPath(aQStack_30);
  QPainterPath::setFillRule(aQStack_30,1);
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar5 = *(int **)(param_1 + 0x30);
    (**(code **)(*piVar5 + 0x38))
              (piVar5,*(undefined4 *)(param_1 + 4),*(undefined4 *)param_1,*(int *)(param_1 + 0xc),
               aQStack_30,0);
    iVar2 = QPainterPath::isEmpty(aQStack_30);
    if (iVar2 == 0) {
      iVar2 = *(int *)(this + 4);
      if (iVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)software_udf(0xff,0x41b7bdd6);
        (*pcVar7)();
      }
      uVar6 = *(uint *)(iVar2 + 0x34);
      bVar1 = false;
      if ((((uVar6 & 2) != 0) && (-1 < (int)((uint)*(ushort *)(piVar5 + 8) << 0x17))) &&
         ((uVar6 & 1) == 0)) {
        iVar4 = *(int *)this;
        *(uint *)(iVar2 + 0x34) = uVar6 | 1;
        bVar1 = true;
        (**(code **)(iVar4 + 0x90))(this);
      }
      pcVar7 = *(code **)(*(int *)this + 0x60);
      uVar3 = qtVectorPathForPath(aQStack_30);
      QPen::brush();
      (*pcVar7)(this,uVar3,aQStack_2c);
      QBrush::~QBrush(aQStack_2c);
      if (bVar1) {
        iVar4 = *(int *)this;
        *(uint *)(iVar2 + 0x34) = uVar6;
        (**(code **)(iVar4 + 0x90))(this);
      }
    }
  }
  QPainterPath::~QPainterPath(aQStack_30);
  return;
}
