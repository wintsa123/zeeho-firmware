// 功能：实现 fillRect：处理相关业务逻辑；调用 QPainter::fillRect、QBrush::gradient、QGradient::coordinateMode、pen、QPen::QPen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b8ba6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fillRect(QRect const&, QBrush const&) */

void __thiscall QPainter::fillRect(QPainter *this,QRect *param_1,QBrush *param_2)

{
  QGradient *this_00;
  int iVar1;
  QPen *pQVar2;
  QBrush *pQVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  QPen aQStack_34 [4];
  QBrush aQStack_30 [20];

  iVar5 = *(int *)this;
  if (*(int *)(iVar5 + 0x58) != 0) {
    if (((*(int *)(*(int *)(iVar5 + 8) + 0xf8) < 0xd) || (*(int *)(iVar5 + 0x60) == 0)) ||
       ((this_00 = (QGradient *)QBrush::gradient(param_2), this_00 != (QGradient *)0x0 &&
        (iVar1 = QGradient::coordinateMode(this_00), iVar1 != 0)))) {
      pQVar2 = (QPen *)pen(this);
      QPen::QPen(aQStack_34,pQVar2);
      pQVar3 = (QBrush *)brush(this);
      QBrush::QBrush(aQStack_30,pQVar3);
      setPen(this,0);
      if (*(int *)(*(int *)param_2 + 4) == 1) {
        pQVar3 = (QBrush *)(iVar5 + 100);
        QBrush::setStyle(pQVar3);
        QBrush::setColor(pQVar3,(QColor *)(*(int *)param_2 + 8));
        param_2 = pQVar3;
      }
      setBrush(this,param_2);
      drawRects(this,param_1,1);
      setBrush(this,aQStack_30);
      setPen(this,aQStack_34);
      QBrush::~QBrush(aQStack_30);
      QPen::~QPen(aQStack_34);
    }
    else {
      piVar4 = *(int **)(iVar5 + 0x60);
      pcVar6 = *(code **)(*piVar4 + 0x98);
      FUN_41afc2d0(aQStack_30,param_1);
      (*pcVar6)(piVar4,aQStack_30,param_2);
    }
  }
  return;
}
