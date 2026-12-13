// 功能：QWidgetLineControl：设置 Selection。
// 名称：setSelection
// 地址：0x4190f274
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::setSelection(int, int) */

void __thiscall QWidgetLineControl::setSelection(QWidgetLineControl *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  commitPreedit();
  if ((param_1 < 0) || (uVar1 = *(uint *)(*(int *)(this + 8) + 4), (int)uVar1 < param_1)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '0';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qwidgetlinecontrol.cpp";
    local_18 = "void QWidgetLineControl::setSelection(int, int)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QWidgetLineControl::setSelection: Invalid start position");
    return;
  }
  if (param_2 < 1) {
    if (param_2 != 0) {
      uVar2 = param_2 + param_1;
      if (((*(int *)(this + 0x80) == param_1) && (uVar2 == *(uint *)(this + 0x7c))) &&
         (uVar2 == *(uint *)(this + 0x14))) {
        return;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      *(uint *)(this + 0x7c) = uVar2;
      *(int *)(this + 0x80) = param_1;
      goto LAB_4190f2de;
    }
    if (*(int *)(this + 0x80) == *(int *)(this + 0x7c)) {
      *(int *)(this + 0x14) = param_1;
      goto LAB_4190f31a;
    }
    *(undefined4 *)(this + 0x7c) = 0;
    *(undefined4 *)(this + 0x80) = 0;
    *(int *)(this + 0x14) = param_1;
  }
  else {
    uVar2 = param_2 + param_1;
    if (((*(int *)(this + 0x7c) == param_1) && (*(uint *)(this + 0x80) == uVar2)) &&
       (uVar2 == *(uint *)(this + 0x14))) {
      return;
    }
    *(int *)(this + 0x7c) = param_1;
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
    *(uint *)(this + 0x80) = uVar2;
LAB_4190f2de:
    *(uint *)(this + 0x14) = uVar2;
  }
  selectionChanged(this);
LAB_4190f31a:
  emitCursorPositionChanged(this);
  return;
}
