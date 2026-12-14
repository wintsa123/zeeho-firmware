// 功能：实现 scroll：处理相关业务逻辑；调用 QGraphicsItem::scroll、VectorSignedToFloat、NAN、QGraphicsItemPrivate::extraItemCache、QPixmap::QPixmap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scroll
// 地址：0x4195e67c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::scroll(float, float, QRectF const&) */

void __thiscall
QGraphicsItem::scroll(QGraphicsItem *this,float param_1,float param_2,QRectF *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  QRectF *pQVar7;
  QGraphicsItemPrivate *this_00;
  Key *this_01;
  uint in_fpscr;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  float fVar8;
  QRegion aQStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  QPixmap aQStack_50 [28];

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  if (((param_1 != 0.0) || (param_2 != 0.0)) && (*(int *)(this_00 + 0x3c) != 0)) {
    if (((byte)this_00[0xa6] & 0x30) == 0x10) {
      fVar8 = (float)VectorSignedToFloat((int)param_1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar8 = param_1 - fVar8;
      if (NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 == 1e-05) << 0x1e;
      uVar2 = uVar1 | (uint)(1e-05 <= fVar8) << 0x1d;
      if (!(bool)((byte)(uVar2 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        fVar8 = (float)VectorSignedToFloat((QRect *)(int)param_2,(byte)(uVar2 >> 0x16) & 3);
        fVar8 = param_2 - fVar8;
        if (fVar8 < 0.0) {
          fVar8 = -fVar8;
        }
        if (((fVar8 <= 1e-05) &&
            (piVar3 = (int *)QGraphicsItemPrivate::extraItemCache(this_00), (char)piVar3[9] == '\0')
            ) && ((piVar3[4] < 0 || (piVar3[5] < 0)))) {
          this_01 = (Key *)(piVar3 + 6);
          QPixmap::QPixmap(aQStack_50);
          iVar4 = QPixmapCache::find(this_01,aQStack_50);
          if (iVar4 == 0) {
            update(this,param_3);
          }
          else {
            iVar4 = FUN_4195f6d2(param_3);
            if (iVar4 == 0) {
              local_60 = *(int *)param_3;
              local_5c = *(int *)(param_3 + 4);
              local_58 = *(int *)(param_3 + 8);
              local_54 = *(int *)(param_3 + 0xc);
            }
            else {
              (**(code **)(*(int *)this + 0xc))(this);
              local_60 = extraout_s0;
              local_5c = extraout_s1;
              local_58 = extraout_s2;
              local_54 = extraout_s3;
            }
            QRectF::toAlignedRect();
            iVar4 = QRect::intersects((QRect *)&local_70);
            if (iVar4 != 0) {
              QPixmapCache::remove(this_01);
              QRegion::QRegion(aQStack_78);
              local_60 = local_70 - *piVar3;
              local_58 = local_68 - *piVar3;
              local_5c = local_6c - piVar3[1];
              local_54 = local_64 - piVar3[1];
              QPixmap::scroll((int)aQStack_50,(int)param_1,(QRect *)(int)param_2,
                              (QRegion *)&local_60);
              QPixmapCache::insert((QPixmap *)&local_60);
              iVar4 = 0;
              QPixmapCache::Key::operator=(this_01,(Key *)&local_60);
              QPixmapCache::Key::~Key((Key *)&local_60);
              while( true ) {
                puVar6 = (uint *)piVar3[8];
                if ((int)puVar6[1] <= iVar4) break;
                if (1 < *puVar6) {
                  if ((puVar6[2] & 0x7fffffff) == 0) {
                    iVar5 = FUN_41960bba(0,2);
                    piVar3[8] = iVar5;
                  }
                  else {
                    FUN_41960bc8(piVar3 + 8,puVar6[1],puVar6[2] & 0x7fffffff,0);
                  }
                }
                pQVar7 = (QRectF *)(piVar3[8] + *(int *)(piVar3[8] + 0xc) + iVar4 * 0x10);
                iVar5 = FUN_4195f6d2(param_3);
                if ((iVar5 != 0) || (iVar5 = QRectF::intersects(pQVar7), iVar5 != 0)) {
                  *(float *)pQVar7 = *(float *)pQVar7 + param_1;
                  *(float *)(pQVar7 + 4) = *(float *)(pQVar7 + 4) + param_2;
                }
                iVar4 = iVar4 + 1;
              }
              QRegion::translate((int)aQStack_78,*piVar3);
              QRegion::rects();
              for (iVar4 = 0; iVar4 < *(int *)(local_74 + 4); iVar4 = iVar4 + 1) {
                FUN_41876aaa((QRegion *)&local_60,local_74 + *(int *)(local_74 + 0xc) + iVar4 * 0x10
                            );
                FUN_41960ce8(piVar3 + 8,(QRegion *)&local_60);
              }
              FUN_4196816c(*(undefined4 *)(*(int *)(this_00 + 0x3c) + 4),this,param_3,0,0,0,0,0);
              FUN_4188ad1e(&local_74);
              QRegion::~QRegion(aQStack_78);
            }
          }
          QPixmap::~QPixmap(aQStack_50);
          return;
        }
      }
    }
    update(this,param_3);
  }
  return;
}
