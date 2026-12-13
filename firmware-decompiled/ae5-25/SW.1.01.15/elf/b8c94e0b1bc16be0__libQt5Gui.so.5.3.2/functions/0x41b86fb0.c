// 功能：QPainter：设置 Pen。
// 名称：setPen
// 地址：0x41b86fb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setPen(QPen const&) */

void __thiscall QPainter::setPen(QPainter *this,QPen *param_1)

{
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '1';
    local_24[5] = '\x0f';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "void QPainter::setPen(const QPen&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::setPen: Painter not active");
  }
  else {
    iVar1 = QPen::operator==((QPen *)(*(int *)(iVar2 + 8) + 0x20),param_1);
    if (iVar1 == 0) {
      QPen::operator=((QPen *)(*(int *)(iVar2 + 8) + 0x20),param_1);
      if (*(int *)(iVar2 + 0x60) == 0) {
        *(uint *)(*(int *)(iVar2 + 8) + 4) = *(uint *)(*(int *)(iVar2 + 8) + 4) | 1;
      }
      else {
        FUN_41b86324(iVar2);
        (**(code **)(**(int **)(iVar2 + 0x60) + 0x7c))();
      }
    }
  }
  return;
}
