// 功能：读取 QPainter 的不透明度。
// 名称：opacity
// 地址：0x41b86740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::opacity() const */

undefined4 __thiscall QPainter::opacity(QPainter *this)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x06';
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    QMessageLogger::warning(local_1c,"QPainter::opacity: Painter not active",1,"default",this);
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 8) + 0xe4);
  }
  return uVar1;
}
