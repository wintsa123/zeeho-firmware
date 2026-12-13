// 功能：QPainter：设置 Pen。
// 名称：setPen
// 地址：0x41b86f10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setPen(QColor const&) */

void __thiscall QPainter::setPen(QPainter *this,QColor *param_1)

{
  int iVar1;
  int iVar2;
  QPen aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_24 = 1;
    local_20 = 0xf0e;
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "void QPainter::setPen(const QColor&)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QPainter::setPen: Painter not active");
  }
  else {
    if (*(int *)param_1 == 0) {
      QColor::QColor((QColor *)&local_24,2);
    }
    else {
      local_20 = *(undefined4 *)(param_1 + 4);
      local_1c = *(char **)(param_1 + 8);
      local_18 = (char *)CONCAT22(local_18._2_2_,(short)*(undefined4 *)(param_1 + 0xc));
      local_24 = *(int *)param_1;
    }
    QPen::QPen(aQStack_28,(QColor *)&local_24);
    iVar1 = QPen::operator==((QPen *)(*(int *)(iVar2 + 8) + 0x20),aQStack_28);
    if (iVar1 == 0) {
      QPen::operator=((QPen *)(*(int *)(iVar2 + 8) + 0x20),aQStack_28);
      if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
        *(uint *)(*(int *)(iVar2 + 8) + 4) = *(uint *)(*(int *)(iVar2 + 8) + 4) | 1;
      }
      else {
        (**(code **)(**(int **)(iVar2 + 0x60) + 0x7c))();
      }
    }
    QPen::~QPen(aQStack_28);
  }
  return;
}
