// 功能：QPen：设置 DashPattern。
// 名称：setDashPattern
// 地址：0x41b991f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setDashPattern(QVector<float> const&) */

void __thiscall QPen::setDashPattern(QPen *this,QVector *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    detach(this);
    iVar3 = *(int *)this;
    iVar2 = iVar3 + 0x18;
    FUN_41b995ea(iVar2,param_1);
    *(undefined4 *)(*(int *)this + 0xc) = 6;
    uVar1 = *(uint *)(*(int *)(iVar3 + 0x18) + 4);
    local_2c[0] = uVar1 & 1;
    if ((int)uVar1 < 0) {
      local_2c[0] = -local_2c[0];
    }
    if (local_2c[0] == 1) {
      local_2c[1] = 0x209;
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpen.cpp";
      local_20 = "void QPen::setDashPattern(const QVector<float>&)";
      local_1c = "default";
      QMessageLogger::warning((char *)local_2c,"QPen::setDashPattern: Pattern not of even length");
      local_2c[0] = 0x3f800000;
      FUN_41b9965e(iVar2,local_2c);
    }
  }
  return;
}
