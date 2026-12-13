// 功能：QPainter：设置 CompositionMode。
// 名称：setCompositionMode
// 地址：0x41b868f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setCompositionMode(QPainter::CompositionMode) */

void __thiscall QPainter::setCompositionMode(QPainter *this,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0x58) == 0) {
    local_1c[4] = '<';
    local_1c[5] = '\t';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar2 = "QPainter::setCompositionMode: Painter not active";
  }
  else {
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar4 + 0xf8) == param_2) {
      return;
    }
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 != (int *)0x0) {
      *(int *)(iVar4 + 0xf8) = param_2;
      (**(code **)(*piVar1 + 0x8c))();
      return;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x58) + 8);
    if (param_2 < 0x18) {
      if (param_2 < 0xc) {
        if (((iVar3 << 0x17 < 0) || (param_2 == 3)) || (param_2 == 0)) goto LAB_41b869ca;
        local_1c[4] = 'U';
        local_1c[5] = '\t';
        local_1c[6] = '\0';
        local_1c[7] = '\0';
        pcVar2 = "QPainter::setCompositionMode: PorterDuff modes not supported on device";
      }
      else {
        if (iVar3 << 0x10 < 0) {
LAB_41b869ca:
          *(int *)(iVar4 + 0xf8) = param_2;
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x400;
          return;
        }
        local_1c[4] = 'O';
        local_1c[5] = '\t';
        local_1c[6] = '\0';
        local_1c[7] = '\0';
        pcVar2 = "QPainter::setCompositionMode: Blend modes not supported on device";
      }
    }
    else {
      if (iVar3 << 0xe < 0) goto LAB_41b869ca;
      local_1c[4] = 'I';
      local_1c[5] = '\t';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      pcVar2 = "QPainter::setCompositionMode: Raster operation modes not supported on device";
    }
  }
  local_c = "default";
  local_10 = "void QPainter::setCompositionMode(QPainter::CompositionMode)";
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar2);
  return;
}
