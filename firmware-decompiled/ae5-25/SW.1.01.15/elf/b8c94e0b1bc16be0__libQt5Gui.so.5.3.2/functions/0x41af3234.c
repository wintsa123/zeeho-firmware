// 功能：QImage：创建 MaskFromColor。
// 名称：createMaskFromColor
// 地址：0x41af3234
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::createMaskFromColor(unsigned int, Qt::MaskMode) const */

QImage * QImage::createMaskFromColor(QImage *param_1,QImage *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QImage aQStack_4c [16];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(param_2 + 0xc) == 0) {
    QImage(param_1);
  }
  else {
    size();
    QImage(aQStack_4c,local_3c,2);
    iVar1 = isNull(aQStack_4c);
    if (iVar1 == 0) {
      fill((uint)aQStack_4c);
      iVar2 = bits(aQStack_4c);
      iVar3 = depth(param_2);
      iVar1 = 0;
      iVar5 = 0;
      if (iVar3 == 0x20) {
        for (; iVar5 < *(int *)(*(int *)(param_2 + 0xc) + 8); iVar5 = iVar5 + 1) {
          iVar1 = scanLine(param_2,iVar5);
          for (uVar4 = 0; (int)uVar4 < *(int *)(*(int *)(param_2 + 0xc) + 4); uVar4 = uVar4 + 1) {
            if (*(int *)(iVar1 + uVar4 * 4) == param_3) {
              *(byte *)(iVar2 + ((int)uVar4 >> 3)) =
                   (byte)(1 << (uVar4 & 7)) | *(byte *)(iVar2 + ((int)uVar4 >> 3));
            }
          }
          iVar1 = bytesPerLine();
          iVar2 = iVar2 + iVar1;
        }
      }
      else {
        for (; iVar1 < *(int *)(*(int *)(param_2 + 0xc) + 8); iVar1 = iVar1 + 1) {
          for (uVar4 = 0; (int)uVar4 < *(int *)(*(int *)(param_2 + 0xc) + 4); uVar4 = uVar4 + 1) {
            iVar5 = pixel(param_2,uVar4,iVar1);
            if (iVar5 == param_3) {
              *(byte *)(iVar2 + ((int)uVar4 >> 3)) =
                   (byte)(1 << (uVar4 & 7)) | *(byte *)(iVar2 + ((int)uVar4 >> 3));
            }
          }
          iVar5 = bytesPerLine();
          iVar2 = iVar2 + iVar5;
        }
      }
      if (param_4 == 1) {
        invertPixels(aQStack_4c,0);
      }
      FUN_41af4e28(param_1,aQStack_4c);
    }
    else {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '{';
      local_3c[5] = '\n';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
      local_30 = "QImage QImage::createMaskFromColor(QRgb, Qt::MaskMode) const";
      local_2c = "default";
      QMessageLogger::warning(local_3c,"QImage: out of memory, returning null image");
      QImage(param_1);
    }
    ~QImage(aQStack_4c);
  }
  return param_1;
}
