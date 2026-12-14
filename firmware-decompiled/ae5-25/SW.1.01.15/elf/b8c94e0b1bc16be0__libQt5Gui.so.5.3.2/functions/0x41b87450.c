// 功能：实现 viewTransformEnabled：转换、编码或序列化数据；调用 QPainter::viewTransformEnabled、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：viewTransformEnabled
// 地址：0x41b87450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::viewTransformEnabled() const */

uint __thiscall QPainter::viewTransformEnabled(QPainter *this)

{
  uint uVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x36;
    local_1c[5] = '\x1b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "bool QPainter::viewTransformEnabled() const";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::viewTransformEnabled: Painter not active");
    uVar1 = 0;
  }
  else {
    uVar1 = (*(byte *)(*(int *)(*(int *)this + 8) + 0xe8) & 3) >> 1;
  }
  return uVar1;
}
