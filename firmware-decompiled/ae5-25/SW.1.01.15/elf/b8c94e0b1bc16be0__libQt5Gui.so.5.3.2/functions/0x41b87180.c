// 功能：QPainter：设置 Brush。
// 名称：setBrush
// 地址：0x41b87180
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setBrush(Qt::BrushStyle) */

void __thiscall QPainter::setBrush(QPainter *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_2c = 1;
    uStack_28 = 3999;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::setBrush(Qt::BrushStyle)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QPainter::setBrush: Painter not active");
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar2 + 8) + 0x24);
    if (*(int *)(iVar3 + 4) == param_2) {
      if (param_2 == 0) {
        return;
      }
      if (param_2 == 1) {
        QColor::setRgb((QColor *)&local_2c,0,0,0,0xff);
        iVar3 = QColor::operator==((QColor *)(iVar3 + 8),(QColor *)&local_2c);
        if (iVar3 != 0) {
          return;
        }
      }
    }
    iVar3 = *(int *)(iVar2 + 8);
    QBrush::QBrush((QBrush *)&local_2c,2,param_2);
    uVar1 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x24) = local_2c;
    local_2c = uVar1;
    QBrush::~QBrush((QBrush *)&local_2c);
    if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
      *(uint *)(*(int *)(iVar2 + 8) + 4) = *(uint *)(*(int *)(iVar2 + 8) + 4) | 2;
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x60) + 0x80))();
    }
  }
  return;
}
