// 功能：QImage：设置 颜色。
// 名称：setColor
// 地址：0x41af3418
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setColor(int, unsigned int) */

void __thiscall QImage::setColor(QImage *this,int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0xc) != 0) {
    if (((param_1 < 0) || (uVar4 = *(uint *)(*(int *)(this + 0xc) + 0xc), 8 < (int)uVar4)) ||
       (1 << (uVar4 & 0xff) <= param_1)) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x30;
      local_24[5] = '\x05';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
      local_18 = "void QImage::setColor(int, QRgb)";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QImage::setColor: Index out of bound %d",param_1);
    }
    else {
      detach(this);
      if (*(int *)(this + 0xc) != 0) {
        if (*(int *)(*(int *)(*(int *)(this + 0xc) + 0x18) + 4) <= param_1) {
          setColorCount(this,param_1 + 1);
        }
        iVar2 = FUN_41af5520(*(int *)(this + 0xc) + 0x18);
        iVar3 = *(int *)(this + 0xc);
        *(uint *)(iVar2 + param_1 * 4) = param_2;
        bVar1 = *(byte *)(iVar3 + 0x40);
        uVar4 = (bVar1 & 7) >> 2;
        if (param_2 >> 0x18 != 0xff) {
          uVar4 = 1;
        }
        *(byte *)(iVar3 + 0x40) = bVar1 & 0xfb | (byte)(uVar4 << 2);
      }
    }
  }
  return;
}
