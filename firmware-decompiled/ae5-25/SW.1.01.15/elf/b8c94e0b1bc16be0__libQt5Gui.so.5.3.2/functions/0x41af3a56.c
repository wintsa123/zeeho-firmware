// 功能：QImage：设置 AlphaChannel。
// 名称：setAlphaChannel
// 地址：0x41af3a56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setAlphaChannel(QImage const&) */

void __thiscall QImage::setAlphaChannel(QImage *this,QImage *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar5 = *(int *)(this + 0xc);
  if (iVar5 == 0) {
    return;
  }
  iVar11 = *(int *)(iVar5 + 4);
  if ((*(int *)(*(int *)(param_1 + 0xc) + 4) == iVar11) &&
     (iVar12 = *(int *)(iVar5 + 8), *(int *)(*(int *)(param_1 + 0xc) + 8) == iVar12)) {
    if ((*(int *)(iVar5 + 0x50) == 0) ||
       (-1 < (int)((uint)*(byte *)(*(int *)(iVar5 + 0x50) + 0xc) << 0x1f))) {
      if (*(int *)(iVar5 + 0x20) == 6) {
        detach(this);
      }
      else {
        convertToFormat_helper((QImage *)&local_3c,this,6,0);
        iVar5 = *(int *)(this + 0xc);
        *(char **)(this + 0xc) = local_30;
        local_30 = (char *)iVar5;
        ~QImage((QImage *)&local_3c);
      }
      iVar5 = isNull(this);
      if (iVar5 != 0) {
        return;
      }
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0xc) == 8) &&
         (iVar5 = isGrayscale(param_1), iVar5 != 0)) {
        iVar13 = *(int *)(param_1 + 0xc);
        iVar14 = *(int *)(this + 0xc);
        iVar10 = *(int *)(iVar13 + 0x1c);
        iVar9 = *(int *)(iVar14 + 0x1c);
        for (iVar5 = 0; iVar5 < iVar12; iVar5 = iVar5 + 1) {
          for (iVar4 = 0; iVar4 < iVar11; iVar4 = iVar4 + 1) {
            uVar3 = *(uint *)(iVar9 + iVar4 * 4);
            uVar6 = (uint)*(byte *)(iVar10 + iVar4);
            iVar8 = uVar6 * ((uVar3 & 0xffffff) >> 0x10);
            iVar7 = uVar6 * (uVar3 >> 0x18);
            iVar2 = uVar6 * ((uVar3 & 0xffff) >> 8);
            uVar6 = uVar6 * (uVar3 & 0xff);
            *(uint *)(iVar9 + iVar4 * 4) =
                 iVar2 + (iVar2 >> 8) + 0x80U & 0xffffff00 |
                 (iVar7 + (iVar7 >> 8) + 0x80 >> 8) << 0x18 | uVar6 + (uVar6 >> 8) + 0x80 >> 8 |
                 (iVar8 + (iVar8 >> 8) + 0x80 >> 8) << 0x10;
          }
          iVar10 = iVar10 + *(int *)(iVar13 + 0x24);
          iVar9 = iVar9 + *(int *)(iVar14 + 0x24);
        }
        return;
      }
      convertToFormat_helper((QImage *)&local_3c,param_1,4,0);
      iVar14 = *(int *)(this + 0xc);
      iVar5 = *(int *)((int)local_30 + 0x1c);
      iVar9 = *(int *)(iVar14 + 0x1c);
      for (iVar10 = 0; iVar10 < iVar12; iVar10 = iVar10 + 1) {
        for (iVar13 = 0; iVar13 < iVar11; iVar13 = iVar13 + 1) {
          uVar6 = *(uint *)(iVar5 + iVar13 * 4);
          uVar3 = *(uint *)(iVar9 + iVar13 * 4);
          iVar4 = (int)((uVar6 & 0xff) * 5 +
                       ((uVar6 & 0xffffff) >> 0x10) * 0xb + ((uVar6 & 0xffff) >> 8) * 0x10) >> 5;
          iVar8 = iVar4 * (uVar3 >> 0x18);
          iVar2 = iVar4 * ((uVar3 & 0xffffff) >> 0x10);
          iVar7 = iVar4 * ((uVar3 & 0xffff) >> 8);
          iVar4 = iVar4 * (uVar3 & 0xff);
          *(uint *)(iVar9 + iVar13 * 4) =
               iVar7 + (iVar7 >> 8) + 0x80U & 0xffffff00 | iVar4 + (iVar4 >> 8) + 0x80 >> 8 |
               (iVar8 + (iVar8 >> 8) + 0x80 >> 8) << 0x18 |
               (iVar2 + (iVar2 >> 8) + 0x80 >> 8) << 0x10;
        }
        iVar5 = iVar5 + *(int *)((int)local_30 + 0x24);
        iVar9 = iVar9 + *(int *)(iVar14 + 0x24);
      }
      ~QImage((QImage *)&local_3c);
      return;
    }
    uStack_38 = 0xf3f;
    pcVar1 = "QImage::setAlphaChannel: Unable to set alpha channel while image is being painted on";
  }
  else {
    uStack_38 = 0xf39;
    pcVar1 = "QImage::setAlphaChannel: Alpha channel must have same dimensions as the target image";
  }
  local_2c = "default";
  local_30 = "void QImage::setAlphaChannel(const QImage&)";
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
  local_3c = 1;
  QMessageLogger::warning((char *)&local_3c,pcVar1);
  return;
}
