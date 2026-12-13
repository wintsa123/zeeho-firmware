// 功能：QRasterPaintEngine：更新 Matrix。
// 名称：updateMatrix
// 地址：0x41b7ec26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::updateMatrix(QTransform const&) */

void __thiscall QRasterPaintEngine::updateMatrix(QRasterPaintEngine *this,QTransform *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  QTransform *this_00;
  uint in_fpscr;
  float fVar5;
  float fVar6;

  iVar2 = FUN_41b7defe();
  this_00 = (QTransform *)(iVar2 + 0x6c);
  QTransform::operator=(this_00,param_1);
  iVar3 = QTransform::type(this_00);
  bVar1 = *(byte *)(iVar2 + 0x22c);
  if (iVar3 == 1) {
    fVar6 = (float)VectorSignedToFloat((int)*(float *)(iVar2 + 0x7c),(byte)(in_fpscr >> 0x16) & 3);
    if (fVar6 != *(float *)(iVar2 + 0x7c)) goto LAB_41b7ecfa;
    fVar6 = *(float *)(iVar2 + 0x80);
LAB_41b7ec96:
    fVar5 = (float)VectorSignedToFloat((int)fVar6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    if (fVar5 == fVar6) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = '\0';
    }
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 0) {
        bVar1 = bVar1 | 0x80;
      }
      else {
        bVar1 = bVar1 & 0x7f;
      }
      goto LAB_41b7ec58;
    }
    fVar6 = (float)VectorSignedToFloat((int)*(float *)(iVar2 + 0x7c),(byte)(in_fpscr >> 0x16) & 3);
    if (((fVar6 == *(float *)(iVar2 + 0x7c)) &&
        (fVar6 = (float)VectorSignedToFloat((int)*(float *)(iVar2 + 0x80),
                                            (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3),
        fVar6 == *(float *)(iVar2 + 0x80))) &&
       (fVar6 = (float)VectorSignedToFloat((int)*(float *)(iVar2 + 0x6c),
                                           (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3),
       fVar6 == *(float *)(iVar2 + 0x6c))) {
      fVar6 = *(float *)(iVar2 + 0x78);
      goto LAB_41b7ec96;
    }
LAB_41b7ecfa:
    cVar4 = '\0';
  }
  bVar1 = bVar1 & 0x7f | cVar4 << 7;
LAB_41b7ec58:
  *(byte *)(iVar2 + 0x22c) = bVar1;
  bVar1 = qt_scaleForTransform(this_00,(float *)(iVar2 + 0x220));
  *(byte *)(iVar2 + 0x22d) = *(byte *)(iVar2 + 0x22d) & 0xfe | bVar1 & 1;
  FUN_41b85198(this);
  return;
}
