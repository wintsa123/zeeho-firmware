// 功能：QPainter：设置 BrushOrigin。
// 名称：setBrushOrigin
// 地址：0x41b86890
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setBrushOrigin(QPointF const&) */

void __thiscall QPainter::setBrushOrigin(QPainter *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'Y';
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::setBrushOrigin(const QPointF&)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::setBrushOrigin: Painter not active");
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 4;
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x60) + 0x84))();
    }
  }
  return;
}
