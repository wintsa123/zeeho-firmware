// 功能：QTextLine：设置 LineWidth。
// 名称：setLineWidth
// 地址：0x41b218a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::setLineWidth(float) */

void __thiscall QTextLine::setLineWidth(QTextLine *this,float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar2 = *(int *)(*(int *)(this + 4) + 0x5c);
  if (iVar2 == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0xb;
    local_2c[5] = '\x05';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextlayout.cpp";
    local_20 = "void QTextLine::setLineWidth(qreal)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QTextLine: Can\'t set a line width while not layouting.");
  }
  else {
    if (8388607.0 < param_1) {
      param_1 = 8388607.0;
    }
    iVar3 = VectorFloatToSignedFixed(param_1,0x20,6);
    *(int *)(iVar1 + 0x14) = iVar3;
    if ((((*(uint *)(iVar1 + 0x28) & 0xfffffff) == 0) || (iVar3 < *(int *)(iVar1 + 0x18))) ||
       (((int)(*(uint *)(iVar1 + 0x28) << 4) >> 4) + *(int *)(iVar1 + 0x20) !=
        *(int *)(*(int *)(iVar2 + 0x34) + 4))) {
      *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xf0000000;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      layout_helper(this,0x7fffffff);
    }
  }
  return;
}
