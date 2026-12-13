// 功能：QPainter：初始化 From。
// 名称：initFrom
// 地址：0x41b8654a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::initFrom(QPaintDevice const*) */

void __thiscall QPainter::initFrom(QPainter *this,QPaintDevice *param_1)

{
  uint *puVar1;
  int iVar2;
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
    local_1c[4] = '\v';
    local_1c[5] = '\x06';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::initFrom(const QPaintDevice*)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::initFrom: Painter not active, aborted");
  }
  else {
    (**(code **)(*(int *)param_1 + 0x14))(param_1,this);
    if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
      if (*(int *)(iVar2 + 0x58) != 0) {
        puVar1 = *(uint **)(*(int *)(iVar2 + 0x58) + 4);
        *puVar1 = *puVar1 | 0xb;
      }
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x60) + 0x7c))();
    }
  }
  return;
}
