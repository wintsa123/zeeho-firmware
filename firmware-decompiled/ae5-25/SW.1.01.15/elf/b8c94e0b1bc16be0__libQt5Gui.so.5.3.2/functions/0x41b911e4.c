// 功能：实现 intersects：处理相关业务逻辑；调用 QPainterPath::intersects、elementCount、elementAt、QRectF::contains、isEmpty，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：intersects
// 地址：0x41b911e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::intersects(QRectF const&) const */

int __thiscall QPainterPath::intersects(QPainterPath *this,QRectF *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float fVar6;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  iVar1 = elementCount(this);
  if (iVar1 == 1) {
    elementAt((int)&local_30);
    local_40 = local_30;
    local_3c = local_2c;
    iVar1 = QRectF::contains((QPointF *)param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    controlPointRect(this);
    local_40 = extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    QRectF::normalized();
    if (extraout_s0 <= extraout_s0_00) {
      fVar5 = extraout_s0_00;
    }
    else {
      fVar5 = extraout_s0;
    }
    fVar6 = extraout_s0 + local_38;
    if (extraout_s0_00 + extraout_s2_00 < extraout_s0 + local_38) {
      fVar6 = extraout_s0_00 + extraout_s2_00;
    }
    if (fVar5 <= fVar6) {
      if (extraout_s1 <= extraout_s1_00) {
        fVar5 = extraout_s1_00;
      }
      else {
        fVar5 = extraout_s1;
      }
      fVar6 = extraout_s1 + local_34;
      if (extraout_s1_00 + extraout_s3_00 < extraout_s1 + local_34) {
        fVar6 = extraout_s1_00 + extraout_s3_00;
      }
      if (fVar5 <= fVar6) {
        local_30 = extraout_s0_00;
        local_2c = extraout_s1_00;
        local_28 = extraout_s2_00;
        local_24 = extraout_s3_00;
        iVar1 = FUN_41b8f9be(this,param_1);
        if (iVar1 == 0) {
          local_48 = FUN_41aea4ba(param_1);
          iVar1 = contains(this,(QPointF *)&local_48);
          if (iVar1 == 0) {
            iVar4 = *(int *)this;
            iVar1 = 0;
            do {
              iVar2 = *(int *)(iVar4 + 4);
              if (*(int *)(iVar2 + 4) <= iVar1) {
                return 0;
              }
              puVar3 = (undefined4 *)(iVar2 + iVar1 * 0xc + *(int *)(iVar2 + 0xc));
              if (puVar3[2] == 0) {
                local_48._4_4_ = puVar3[1];
                local_48._0_4_ = *puVar3;
                iVar2 = QRectF::contains((QPointF *)param_1);
                if (iVar2 != 0) {
                  return iVar2;
                }
              }
              iVar1 = iVar1 + 1;
            } while( true );
          }
        }
        return 1;
      }
    }
  }
  return 0;
}
