// 功能：实现 combinedTransform：转换、编码或序列化数据；调用 QPainter::combinedTransform、QMessageLogger::warning、QTransform::QTransform、FUN_41b863ba、FUN_41b86438，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：combinedTransform
// 地址：0x41b87b58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::combinedTransform() const */

void QPainter::combinedTransform(void)

{
  QTransform *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;
  undefined1 auStack_9c [44];
  QTransform aQStack_70 [44];
  char local_44 [8];
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar2 = *in_r1;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_44[0] = '\x01';
    local_44[1] = '\0';
    local_44[2] = '\0';
    local_44[3] = '\0';
    local_44[4] = 'P';
    local_44[5] = ' ';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_38 = "QTransform QPainter::combinedTransform() const";
    local_34 = "default";
    QMessageLogger::warning(local_44,"QPainter::combinedTransform: Painter not active");
    QTransform::QTransform(in_r0);
  }
  else {
    iVar1 = *(int *)(iVar2 + 8);
    FUN_41b863ba(auStack_9c,iVar2);
    QTransform::operator*(aQStack_70,(QTransform *)(iVar1 + 0x40));
    FUN_41b86438(local_44,iVar2);
    QTransform::operator*(in_r0,aQStack_70);
  }
  return;
}
