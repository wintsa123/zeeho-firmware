// 功能：实现 pixel：处理相关业务逻辑；调用 QImage::pixel、height、QMessageLogger::warning、coordinate、constScanLine，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bf9ec8，按多分支选择处理路径。
// 名称：pixel
// 地址：0x41af0fec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::pixel(int, int) const */

uint __thiscall QImage::pixel(QImage *this,int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((((*(int *)(this + 0xc) == 0) || (param_1 < 0)) ||
      (*(int *)(*(int *)(this + 0xc) + 4) <= param_1)) ||
     ((param_2 < 0 || (iVar2 = height(this), iVar2 <= param_2)))) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'V';
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_20 = "QRgb QImage::pixel(int, int) const";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QImage::pixel: coordinate (%d,%d) out of range",param_1,param_2);
    return 0x3039;
  }
  iVar3 = constScanLine(this,param_2);
  iVar7 = *(int *)(this + 0xc);
  iVar2 = *(int *)(iVar7 + 0x20);
  if (0x11 < iVar2 - 1U) {
switchD_41af105a_caseD_8:
    iVar2 = iVar2 * 0x1c;
    uVar5 = (**(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4))
                      (local_2c,iVar3,param_1,1);
    puVar6 = (uint *)(**(code **)(&DAT_41bf9ca8 + iVar2))(local_2c,uVar5,1,&DAT_41bf9c98 + iVar2,0);
    return *puVar6;
  }
  iVar8 = param_1 >> 3;
  switch(iVar2) {
  case 1:
    iVar2 = *(int *)(iVar7 + 0x18);
    param_1 = ~param_1;
    bVar1 = *(byte *)(iVar3 + iVar8);
    goto LAB_41af1078;
  case 2:
    iVar2 = *(int *)(iVar7 + 0x18);
    bVar1 = *(byte *)(iVar3 + iVar8);
LAB_41af1078:
    uVar4 = *(uint *)(iVar2 + ((int)(uint)bVar1 >> (param_1 & 7U) & 1U) * 4 + *(int *)(iVar2 + 0xc))
    ;
    break;
  case 3:
    uVar4 = *(uint *)(*(int *)(iVar7 + 0x18) +
                     *(int *)(*(int *)(iVar7 + 0x18) + 0xc) + (uint)*(byte *)(iVar3 + param_1) * 4);
    break;
  case 4:
    uVar4 = *(uint *)(iVar3 + param_1 * 4) | 0xff000000;
    break;
  case 5:
  case 6:
    uVar4 = *(uint *)(iVar3 + param_1 * 4);
    break;
  case 7:
    uVar4 = FUN_41af4e70(*(undefined2 *)(iVar3 + param_1 * 2));
    break;
  default:
    goto switchD_41af105a_caseD_8;
  case 0x10:
  case 0x11:
  case 0x12:
    uVar4 = *(uint *)(iVar3 + param_1 * 4);
    uVar9 = uVar4 & 0xff00ff;
    uVar4 = uVar4 & 0xff00ff00 | uVar9 >> 0x10 | uVar9 << 0x10;
  }
  return uVar4;
}
