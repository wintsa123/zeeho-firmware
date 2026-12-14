// 功能：实现 grabMouse：处理相关业务逻辑；调用 QGraphicsItem::grabMouse、FUN_4196a048、QMessageLogger::warning，使用字符串 "QGraphicsItem::grabMouse: cannot grab mouse w…"，根据条件分支处理，返回处理结果。
// 名称：grabMouse
// 地址：0x41955054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::grabMouse() */

void QGraphicsItem::grabMouse(void)

{
  int in_r0;
  char *pcVar1;
  int iVar2;
  char local_1c [8];
  char *local_14;

  iVar2 = *(int *)(*(int *)(in_r0 + 4) + 0x3c);
  if (iVar2 == 0) {
    local_1c[4] = -0x57;
    local_1c[5] = '\r';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QGraphicsItem::grabMouse: cannot grab mouse without scene";
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(in_r0 + 4) + 0xa4) << 0x1a) < 0) {
      FUN_4196a048(*(undefined4 *)(iVar2 + 4));
      return;
    }
    local_1c[4] = -0x53;
    local_1c[5] = '\r';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QGraphicsItem::grabMouse: cannot grab mouse while invisible";
  }
  local_14 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar1);
  return;
}
