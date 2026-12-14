// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsPixmapItem::boundingRect、QPixmap::isNull、QPixmap::size、QPixmap::devicePixelRatio、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x419548b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::boundingRect() const */

float __thiscall QGraphicsPixmapItem::boundingRect(QGraphicsPixmapItem *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;

  iVar4 = *(int *)(this + 4);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    if ((*(uint *)(iVar4 + 0xa8) & 2) == 0) {
      QPixmap::size();
      fVar5 = (float)QPixmap::devicePixelRatio();
      fVar6 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = FUN_4187385a(fVar6 / fVar5);
      fVar6 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = FUN_4187385a(fVar6 / fVar5);
      local_28 = *(float *)(iVar4 + 0xd4);
      VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      QPixmap::size();
      fVar5 = (float)QPixmap::devicePixelRatio();
      fVar6 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = FUN_4187385a(fVar6 / fVar5);
      fVar6 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = FUN_4187385a(fVar6 / fVar5);
      VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_28 = *(float *)(iVar4 + 0xd4) - 0.5;
    }
  }
  else {
    local_28 = 0.0;
  }
  return local_28;
}
