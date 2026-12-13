// 功能：QPainter：设置 字体。
// 名称：setFont
// 地址：0x41b872e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setFont(QFont const&) */

void QPainter::setFont(QFont *param_1)

{
  QPaintDevice *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QFont aQStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar5 = *(int *)param_1;
  if (*(int *)(iVar5 + 0x58) == 0) {
    local_2c = 1;
    local_28 = 0xff2;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::setFont(const QFont&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QPainter::setFont: Painter not active");
  }
  else {
    iVar4 = *(int *)(iVar5 + 8);
    QFont::resolve(aQStack_34);
    pQVar1 = (QPaintDevice *)device((QPainter *)param_1);
    QFont::QFont((QFont *)&local_2c,aQStack_34,pQVar1);
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar4 + 0x10) = local_2c;
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar4 + 0x14) = local_28;
    local_2c = uVar2;
    local_28 = uVar3;
    QFont::~QFont((QFont *)&local_2c);
    QFont::~QFont(aQStack_34);
    if (*(int *)(iVar5 + 0x60) == 0) {
      *(uint *)(*(int *)(iVar5 + 8) + 4) = *(uint *)(*(int *)(iVar5 + 8) + 4) | 8;
    }
  }
  return;
}
