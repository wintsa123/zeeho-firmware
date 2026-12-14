// 功能：实现 fill：处理相关业务逻辑；调用 QPixmap::fill、isNull、QColor::alpha、hasAlphaChannel、detach，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：fill
// 地址：0x41afbaca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::fill(QColor const&) */

void __thiscall QPixmap::fill(QPixmap *this,QColor *param_1)

{
  int iVar1;
  int *piVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = isNull(this);
  if (iVar1 == 0) {
    if (((*(short *)(this + 4) == 0) || (iVar1 = QColor::alpha(param_1), iVar1 == 0xff)) ||
       (iVar1 = hasAlphaChannel(this), iVar1 != 0)) {
      if ((*(int **)(this + 0xc))[5] == 1) {
        detach(this);
      }
      else {
        piVar2 = (int *)(**(code **)(**(int **)(this + 0xc) + 8))();
        iVar1 = *(int *)(this + 0xc);
        (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
        FUN_41afc314(this + 0xc,piVar2);
      }
      (**(code **)(**(int **)(this + 0xc) + 0x30))(*(int **)(this + 0xc),param_1);
    }
    else {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x3a;
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
      local_20 = "void QPixmap::fill(const QColor&)";
      local_1c = "default";
      QMessageLogger::warning
                (local_2c,"QPixmap::fill: Cannot fill while pixmap is being painted on");
    }
  }
  return;
}
