// 功能：QImage：设置 Pixel。
// 名称：setPixel
// 地址：0x41af2cbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setPixel(int, int, unsigned int) */

void __thiscall QImage::setPixel(QImage *this,int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint local_34 [2];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34[0] = param_3;
  if ((((*(int *)(this + 0xc) == 0) || (param_1 < 0)) || (iVar3 = width(this), iVar3 <= param_1)) ||
     ((param_2 < 0 || (iVar3 = height(this), iVar3 <= param_2)))) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x6b;
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_20 = "void QImage::setPixel(int, int, uint)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QImage::setPixel: coordinate (%d,%d) out of range",param_1,param_2);
    return;
  }
  iVar4 = scanLine(this,param_2);
  iVar3 = *(int *)(*(int *)(this + 0xc) + 0x20);
  switch(iVar3) {
  case 0:
  case 0x13:
    break;
  case 1:
  case 2:
    if (local_34[0] < 2) {
      iVar8 = param_1 >> 3;
      iVar3 = format(this);
      bVar1 = *(byte *)(iVar4 + iVar8);
      if (iVar3 == 2) {
        bVar7 = (byte)(1 << (param_1 & 7U));
        if (local_34[0] == 0) {
          bVar7 = bVar1 & ~bVar7;
        }
        else {
          bVar7 = bVar7 | bVar1;
        }
        *(byte *)(iVar4 + iVar8) = bVar7;
        return;
      }
      bVar7 = (byte)(1 << (~param_1 & 7U));
      if (local_34[0] == 0) {
        bVar7 = bVar1 & ~bVar7;
      }
      else {
        bVar7 = bVar7 | bVar1;
      }
      *(byte *)(iVar4 + iVar8) = bVar7;
      return;
    }
    local_2c[4] = -0x62;
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    goto LAB_41af2db6;
  case 3:
    if (local_34[0] < *(uint *)(*(int *)(*(int *)(this + 0xc) + 0x18) + 4)) {
      *(char *)(iVar4 + param_1) = (char)local_34[0];
      return;
    }
    local_2c[4] = -0x53;
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
LAB_41af2db6:
    local_1c = "default";
    local_20 = "void QImage::setPixel(int, int, uint)";
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    QMessageLogger::warning(local_2c,"QImage::setPixel: Index %d out of range");
    break;
  case 4:
    goto LAB_41af2e32;
  case 5:
  case 6:
    goto LAB_41af2e3a;
  case 7:
    uVar9 = local_34[0] >> 0x18;
    uVar5 = local_34[0];
    if (uVar9 != 0xff) {
      if (uVar9 == 0) {
        uVar5 = 0;
      }
      else {
        iVar3 = *(int *)(qt_inv_premul_factor + uVar9 * 4);
        uVar5 = iVar3 * ((local_34[0] & 0xffff) >> 8) + 0x8000 >> 8 & 0xff00 |
                iVar3 * ((local_34[0] & 0xffffff) >> 0x10) + 0x8000 & 0xff0000 |
                (iVar3 * (local_34[0] & 0xff) + 0x8000 & 0xffffff) >> 0x10 | uVar9 << 0x18;
      }
    }
    uVar2 = FUN_41af4e54(uVar5);
    *(undefined2 *)(iVar4 + param_1 * 2) = uVar2;
    break;
  default:
    iVar3 = iVar3 * 0x1c;
    uVar6 = (**(code **)(&DAT_41bf9cac + iVar3))(local_2c,local_34,1,&DAT_41bf9c98 + iVar3,0);
    (**(code **)(&DAT_41bf9eac + *(int *)(&DAT_41bf9ca4 + iVar3) * 4))(iVar4,uVar6,param_1,1);
    break;
  case 0x10:
    local_34[0] = (local_34[0] & 0xff) << 0x10 | (local_34[0] & 0xffffff) >> 0x10 |
                  local_34[0] & 0xff00ff00;
LAB_41af2e32:
    local_34[0] = local_34[0] | 0xff000000;
    goto LAB_41af2e3a;
  case 0x11:
  case 0x12:
    local_34[0] = local_34[0] & 0xff00ff00 |
                  (local_34[0] & 0xff00ff) >> 0x10 | (local_34[0] & 0xff00ff) << 0x10;
LAB_41af2e3a:
    *(uint *)(iVar4 + param_1 * 4) = local_34[0];
  }
  return;
}
