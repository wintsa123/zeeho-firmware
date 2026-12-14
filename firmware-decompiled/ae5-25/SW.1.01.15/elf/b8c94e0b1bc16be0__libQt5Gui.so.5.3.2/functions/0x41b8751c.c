// 功能：实现 window：处理相关业务逻辑；调用 QPainter::window、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：window
// 地址：0x41b8751c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::window() const */

void QPainter::window(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*in_r1 + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\n';
    local_24[5] = '\x1c';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "QRect QPainter::window() const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::window: Painter not active");
    iVar3 = -1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = -1;
  }
  else {
    iVar3 = *(int *)(*in_r1 + 8);
    iVar2 = *(int *)(iVar3 + 0xc4);
    iVar4 = *(int *)(iVar3 + 200);
    iVar1 = *(int *)(iVar3 + 0xcc);
    iVar3 = *(int *)(iVar3 + 0xd0);
    *in_r0 = iVar2;
    in_r0[1] = iVar4;
    iVar3 = iVar4 + iVar3 + -1;
    in_r0[2] = iVar2 + iVar1 + -1;
  }
  in_r0[3] = iVar3;
  return;
}
