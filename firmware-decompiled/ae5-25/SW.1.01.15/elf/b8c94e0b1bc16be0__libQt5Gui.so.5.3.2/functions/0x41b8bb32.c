// 功能：实现 fillRect：处理相关业务逻辑；调用 QPainter::fillRect、QBrush::QBrush、QBrush::~QBrush、FUN_41afc2d0，根据条件分支处理，返回处理结果。
// 名称：fillRect
// 地址：0x41b8bb32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fillRect(QRect const&, QColor const&) */

void QPainter::fillRect(QRect *param_1,QColor *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  QRect *pQStack_28;
  QColor *pQStack_24;

  iVar1 = *(int *)param_1;
  if (*(int *)(iVar1 + 0x58) != 0) {
    pQStack_28 = param_1;
    pQStack_24 = param_2;
    if ((*(int *)(*(int *)(iVar1 + 8) + 0xf8) < 0xd) ||
       (piVar3 = *(int **)(iVar1 + 0x60), piVar3 == (int *)0x0)) {
      QBrush::QBrush((QBrush *)&pQStack_28);
      fillRect((QPainter *)param_1,(QRect *)param_2,(QBrush *)&pQStack_28);
      QBrush::~QBrush((QBrush *)&pQStack_28);
    }
    else {
      pcVar2 = *(code **)(*piVar3 + 0x9c);
      FUN_41afc2d0(&pQStack_28);
      (*pcVar2)(piVar3,&pQStack_28);
    }
  }
  return;
}
