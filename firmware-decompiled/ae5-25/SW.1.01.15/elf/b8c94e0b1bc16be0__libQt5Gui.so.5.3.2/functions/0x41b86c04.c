// 功能：QPainter：设置 WorldMatrixEnabled。
// 名称：setWorldMatrixEnabled
// 地址：0x41b86c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setWorldMatrixEnabled(bool) */

void __thiscall QPainter::setWorldMatrixEnabled(QPainter *this,bool param_1)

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
    local_1c[4] = -0xf;
    local_1c[5] = '\v';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::setWorldMatrixEnabled(bool)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::setMatrixEnabled: Painter not active");
  }
  else {
    iVar2 = *(int *)(*(int *)this + 8);
    bVar1 = *(byte *)(iVar2 + 0xe8);
    if ((bool)(bVar1 & 1) != param_1) {
      *(byte *)(iVar2 + 0xe8) = bVar1 & 0xfe | param_1;
      FUN_41b8644c();
    }
  }
  return;
}
