// 功能：实现 translate：转换、编码或序列化数据；调用 QPainter::translate、QMessageLogger::warning、QTransform::translate、FUN_41b8644c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：translate
// 地址：0x41b86dec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::translate(QPointF const&) */

void __thiscall QPainter::translate(QPainter *this,QPointF *param_1)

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
    local_1c[4] = '\x7f';
    local_1c[5] = '\f';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "void QPainter::translate(const QPointF&)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::translate: Painter not active");
  }
  else {
    QTransform::translate
              ((QTransform *)(*(int *)(iVar1 + 8) + 0x40),*(float *)param_1,*(float *)(param_1 + 4))
    ;
    *(byte *)(*(int *)(iVar1 + 8) + 0xe8) = *(byte *)(*(int *)(iVar1 + 8) + 0xe8) | 1;
    FUN_41b8644c(iVar1);
  }
  return;
}
