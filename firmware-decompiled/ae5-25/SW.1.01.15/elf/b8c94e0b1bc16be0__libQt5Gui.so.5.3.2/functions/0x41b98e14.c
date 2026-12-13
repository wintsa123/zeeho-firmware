// 功能：QPen：设置 WidthF。
// 名称：setWidthF
// 地址：0x41b98e14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setWidthF(float) */

void __thiscall QPen::setWidthF(QPen *this,float param_1)

{
  int iVar1;
  float fVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (0.0 <= param_1) {
    fVar2 = *(float *)(*(int *)this + 4) - param_1;
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    if (1e-08 <= fVar2) {
      detach(this);
      iVar1 = *(int *)this;
      *(float *)(iVar1 + 4) = param_1;
      *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfd;
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x61;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpen.cpp";
    local_18 = "void QPen::setWidthF(qreal)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QPen::setWidthF: Setting a pen width with a negative value is not defined")
    ;
  }
  return;
}
