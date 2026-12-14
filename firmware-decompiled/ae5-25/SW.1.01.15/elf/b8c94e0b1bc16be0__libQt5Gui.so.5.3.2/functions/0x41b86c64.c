// 功能：实现 worldMatrixEnabled：处理相关业务逻辑；调用 QPainter::worldMatrixEnabled、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：worldMatrixEnabled
// 地址：0x41b86c64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::worldMatrixEnabled() const */

byte __thiscall QPainter::worldMatrixEnabled(QPainter *this)

{
  byte bVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\b';
    local_1c[5] = '\f';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "bool QPainter::worldMatrixEnabled() const";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::worldMatrixEnabled: Painter not active");
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(*(int *)(*(int *)this + 8) + 0xe8) & 1;
  }
  return bVar1;
}
