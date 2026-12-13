// 功能：QImage：转换 ToFormat_helper。
// 名称：convertToFormat_helper
// 地址：0x41af38b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::convertToFormat_helper(QImage::Format, QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::convertToFormat_helper
                   (QImage *param_1,QImage *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QImage *this;
  code *pcVar3;
  float fVar4;
  QImage aQStack_44 [12];
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = *(int *)(param_2 + 0xc);
  if ((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x20), iVar2 == param_3)) {
    QImage(param_1,param_2);
    return param_1;
  }
  if ((param_3 == 0) || (iVar2 == 0)) {
    QImage(param_1);
    return param_1;
  }
  pcVar3 = *(code **)(&DAT_41bf8058 + (iVar2 * 0x13 + param_3) * 4);
  if (pcVar3 == (code *)0x0) {
    if ((3 < param_3) && (3 < iVar2)) {
      pcVar3 = FUN_41af62c4 + 1;
      goto LAB_41af396c;
    }
    this = (QImage *)&local_34;
    convertToFormat_helper(this,param_2,5,param_4);
    iVar1 = convertToFormat_inplace(this,param_3,param_4);
    if (iVar1 == 0) {
      convertToFormat_helper(param_1,this,param_3,param_4);
      goto LAB_41af395e;
    }
  }
  else {
LAB_41af396c:
    this = aQStack_44;
    QImage(this,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),param_3);
    iVar1 = isNull(this);
    if (iVar1 != 0) {
      local_34 = 1;
      uStack_30 = 0x77a;
      local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
      local_28 =
      "QImage QImage::convertToFormat_helper(QImage::Format, Qt::ImageConversionFlags) const";
      local_24 = "default";
      QMessageLogger::warning((char *)&local_34,"QImage: out of memory, returning null image");
      QImage(param_1);
      goto LAB_41af395e;
    }
    iVar1 = dotsPerMeterY(param_2);
    setDotsPerMeterY(this,iVar1);
    iVar1 = dotsPerMeterX(param_2);
    setDotsPerMeterX(this,iVar1);
    fVar4 = (float)devicePixelRatio(param_2);
    setDevicePixelRatio(this,fVar4);
    FUN_41af5848(local_38 + 0x4c,*(int *)(param_2 + 0xc) + 0x4c);
    (*pcVar3)(local_38,*(undefined4 *)(param_2 + 0xc),param_4);
  }
  FUN_41af4e28(param_1,this);
LAB_41af395e:
  ~QImage(this);
  return param_1;
}
