// 功能：QPainter：设置 ViewTransformEnabled。
// 名称：setViewTransformEnabled
// 地址：0x41b87674
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setViewTransformEnabled(bool) */

void __thiscall QPainter::setViewTransformEnabled(QPainter *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'b';
    local_1c[5] = '\x1c';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::setViewTransformEnabled(bool)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::setViewTransformEnabled: Painter not active");
  }
  else {
    iVar2 = *(int *)(*(int *)this + 8);
    bVar1 = *(byte *)(iVar2 + 0xe8);
    if (-((int)((uint)bVar1 << 0x1e) >> 0x1f) != (uint)param_1) {
      *(byte *)(iVar2 + 0xe8) = bVar1 & 0xfd | param_1 << 1;
      FUN_41b8644c();
    }
  }
  return;
}
