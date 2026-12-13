// 功能：QPainter：绘制 文本。
// 名称：drawText
// 地址：0x41b8cd98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawText(QRectF const&, int, QString const&, QRectF*) */

void __thiscall
QPainter::drawText(QPainter *this,QRectF *param_1,int param_2,QString *param_3,QRectF *param_4)

{
  QPen *this_00;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((*(int *)(iVar2 + 0x58) != 0) && (*(int *)(*(int *)param_3 + 4) != 0)) {
    this_00 = (QPen *)pen(this);
    iVar1 = QPen::style(this_00);
    if (iVar1 != 0) {
      if (*(int *)(iVar2 + 0x60) == 0) {
        FUN_41b88ca8(iVar2,*(undefined4 *)(iVar2 + 8));
      }
      FUN_41b8a270(*(int *)(iVar2 + 8) + 0x10,param_1,param_2,0,param_3,param_4,0,0,0,this);
    }
  }
  return;
}
