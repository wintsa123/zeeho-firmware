// 功能：QPainter：设置 RenderHints。
// 名称：setRenderHints
// 地址：0x41b873d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setRenderHints(QFlags<QPainter::RenderHint>, bool) */

void __thiscall QPainter::setRenderHints(QPainter *this,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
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
    local_1c[4] = -0x69;
    local_1c[5] = '\x1b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::setRenderHints(QPainter::RenderHints, bool)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QPainter::setRenderHint: Painter must be active to set rendering hints");
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    if (param_3 == 0) {
      param_2 = *(uint *)(iVar3 + 0x38) & ~param_2;
    }
    else {
      param_2 = *(uint *)(iVar3 + 0x38) | param_2;
    }
    piVar2 = *(int **)(iVar1 + 0x60);
    *(uint *)(iVar3 + 0x38) = param_2;
    if (piVar2 == (int *)0x0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x200;
    }
    else {
      (**(code **)(*piVar2 + 0x90))();
    }
  }
  return;
}
