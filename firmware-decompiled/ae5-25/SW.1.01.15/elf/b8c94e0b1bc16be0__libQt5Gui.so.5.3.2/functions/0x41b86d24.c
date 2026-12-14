// 功能：实现 shear：处理相关业务逻辑；调用 QPainter::shear、QMessageLogger::warning、QTransform::shear、FUN_41b8644c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：shear
// 地址：0x41b86d24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::shear(float, float) */

void __thiscall QPainter::shear(QPainter *this,float param_1,float param_2)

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
    local_1c[4] = 'M';
    local_1c[5] = '\f';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::shear(qreal, qreal)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::shear: Painter not active");
  }
  else {
    QTransform::shear((QTransform *)(*(int *)(iVar1 + 8) + 0x40),param_1,param_2);
    *(byte *)(*(int *)(iVar1 + 8) + 0xe8) = *(byte *)(*(int *)(iVar1 + 8) + 0xe8) | 1;
    FUN_41b8644c(iVar1);
  }
  return;
}
