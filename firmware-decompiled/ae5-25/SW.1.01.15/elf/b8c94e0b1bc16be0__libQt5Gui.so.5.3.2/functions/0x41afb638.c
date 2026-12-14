// 功能：实现 scaledToHeight：处理相关业务逻辑；调用 QPixmap::scaledToHeight、isNull、QPixmap、height、VectorSignedToFloat，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：scaledToHeight
// 地址：0x41afb638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::scaledToHeight(int, Qt::TransformationMode) const */

QRect * QPixmap::scaledToHeight(QRect *param_1,QPixmap *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar1 = isNull(param_2);
  if (iVar1 == 0) {
    if (param_3 < 1) {
      QPixmap((QPixmap *)param_1);
    }
    else {
      uVar2 = height(param_2);
      fVar4 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::fromScale((QTransform *)&local_44,fVar4 / fVar3,fVar4 / fVar3);
      transformed(param_1,param_2,(QTransform *)&local_44,param_4);
    }
  }
  else {
    local_44 = 1;
    uStack_40 = 0x4de;
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_38 = "QPixmap QPixmap::scaledToHeight(int, Qt::TransformationMode) const";
    local_34 = "default";
    QMessageLogger::warning((char *)&local_44,"QPixmap::scaleHeight: Pixmap is a null pixmap");
    local_44 = 0;
    uStack_40 = 0;
    local_3c = (char *)0xffffffff;
    local_38 = (char *)0xffffffff;
    copy(param_1);
  }
  return param_1;
}
