// 功能：QPaintEngine：设置 SystemRect。
// 名称：setSystemRect
// 地址：0x41b7a648
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::setSystemRect(QRect const&) */

void __thiscall QPaintEngine::setSystemRect(QPaintEngine *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if ((int)((uint)(byte)this[0xc] << 0x1f) < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x3e;
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine.cpp"
    ;
    local_10 = "void QPaintEngine::setSystemRect(const QRect&)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QPaintEngine::setSystemRect: Should not be changed while engine is active")
    ;
  }
  else {
    iVar4 = *(int *)(this + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  }
  return;
}
