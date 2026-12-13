// 功能：QPixmap：执行赋值操作。
// 名称：operator=
// 地址：0x41afbb6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::TEMPNAMEPLACEHOLDERVALUE(QPixmap const&) */

QPixmap * __thiscall QPixmap::operator=(QPixmap *this,QPixmap *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  if (*(short *)(this + 4) == 0) {
    if (*(short *)(param_1 + 4) == 0) {
      FUN_41afc346(this + 0xc,param_1 + 0xc);
    }
    else {
      copy((QRect *)&local_28);
      uVar1 = *(undefined4 *)(this + 0xc);
      *(char **)(this + 0xc) = local_1c;
      local_1c = (char *)uVar1;
      ~QPixmap((QPixmap *)&local_28);
    }
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(this + 0x14) = iVar2;
    if (iVar2 == 3) {
      colorTable();
      setColorTable(this,&local_28);
      FUN_41af537c(&local_28);
    }
  }
  else {
    local_28 = 1;
    uStack_24 = 0x185;
    local_20 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_1c = "QPixmap& QPixmap::operator=(const QPixmap&)";
    local_18 = "default";
    QMessageLogger::warning
              ((char *)&local_28,"QPixmap::operator=: Cannot assign to pixmap during painting");
  }
  return this;
}
