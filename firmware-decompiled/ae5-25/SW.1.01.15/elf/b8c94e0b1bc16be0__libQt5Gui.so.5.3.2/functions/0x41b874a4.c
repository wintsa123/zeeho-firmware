// 功能：QPainter：设置 Window。
// 名称：setWindow
// 地址：0x41b874a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setWindow(QRect const&) */

void __thiscall QPainter::setWindow(QPainter *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0xd;
    local_24[5] = '\x1b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "void QPainter::setWindow(const QRect&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::setWindow: Painter not active");
  }
  else {
    iVar1 = *(int *)param_1;
    iVar3 = *(int *)(*(int *)this + 8);
    iVar4 = *(int *)(param_1 + 8);
    *(int *)(iVar3 + 0xc4) = iVar1;
    iVar5 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(iVar3 + 0xcc) = (iVar4 - iVar1) + 1;
    *(int *)(iVar3 + 200) = iVar5;
    *(int *)(iVar3 + 0xd0) = (iVar2 - iVar5) + 1;
    *(byte *)(iVar3 + 0xe8) = *(byte *)(iVar3 + 0xe8) | 2;
    FUN_41b8644c();
  }
  return;
}
