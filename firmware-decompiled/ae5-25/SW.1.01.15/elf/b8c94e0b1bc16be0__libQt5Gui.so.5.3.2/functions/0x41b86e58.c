// 功能：QPainter：设置 BackgroundMode。
// 名称：setBackgroundMode
// 地址：0x41b86e58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setBackgroundMode(Qt::BGMode) */

void QPainter::setBackgroundMode(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_1c;
  undefined4 uStack_18;
  char *local_14;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x58) == 0) {
    local_1c = 1;
    uStack_18 = 0xee1;
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    QMessageLogger::warning
              ((char *)&local_1c,"QPainter::setBackgroundMode: Painter not active",1,"default",
               param_1);
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar2 + 0xec) != param_2) {
      iVar1 = *(int *)(iVar1 + 0x60);
      *(int *)(iVar2 + 0xec) = param_2;
      if (iVar1 == 0) {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20;
      }
      else {
        local_1c = param_2;
        uStack_18 = param_3;
        local_14 = (char *)param_4;
        FUN_41b86324();
      }
    }
  }
  return;
}
