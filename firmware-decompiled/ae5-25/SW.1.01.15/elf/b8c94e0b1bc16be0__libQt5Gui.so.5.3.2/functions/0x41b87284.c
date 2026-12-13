// 功能：QPainter：设置 Background。
// 名称：setBackground
// 地址：0x41b87284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setBackground(QBrush const&) */

void __thiscall QPainter::setBackground(QPainter *this,QBrush *param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x2d;
    local_1c[5] = '\x0f';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::setBackground(const QBrush&)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::setBackground: Painter not active");
  }
  else {
    QBrush::operator=((QBrush *)(*(int *)(iVar1 + 8) + 0x28),param_1);
    if (*(int *)(iVar1 + 0x60) == 0) {
      *(uint *)(*(int *)(iVar1 + 8) + 4) = *(uint *)(*(int *)(iVar1 + 8) + 4) | 0x10;
    }
  }
  return;
}
