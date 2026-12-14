// 功能：实现 contains：处理相关业务逻辑；调用 QPainterPath::contains、isEmpty、controlPointRect、QRectF::contains、FUN_41b8f9be，操作全局量 LAB_41b91496，根据条件分支处理，包含循环遍历。
// 名称：contains
// 地址：0x41b9132a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::contains(QRectF const&) const */

int __thiscall QPainterPath::contains(QPainterPath *this,QRectF *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  float extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  iVar8 = *(int *)this;
  iVar2 = isEmpty(this);
  if (iVar2 == 0) {
    controlPointRect(this);
    local_38._0_4_ = extraout_s0;
    local_38._4_4_ = extraout_s1;
    local_30 = extraout_s2;
    local_2c = extraout_s3;
    iVar2 = QRectF::contains((QRectF *)&local_38);
    if (iVar2 != 0) {
      iVar2 = FUN_41b8f9be(this,param_1);
      if (iVar2 != 0) {
        iVar2 = fillRule(this);
        if (iVar2 == 0) {
          return 0;
        }
        local_4c = *(undefined4 *)(param_1 + 4);
        local_50 = *(undefined4 *)param_1;
        iVar2 = contains(this,(QPointF *)&local_50);
        if (iVar2 == 0) {
          return 0;
        }
        local_44 = *(undefined4 *)(param_1 + 4);
        local_48 = *(float *)param_1 + *(float *)(param_1 + 8);
        iVar2 = contains(this,(QPointF *)&local_48);
        if (iVar2 == 0) {
          return 0;
        }
        local_3c = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc);
        local_40 = *(float *)param_1 + *(float *)(param_1 + 8);
        iVar2 = contains(this,(QPointF *)&local_40);
        if (iVar2 == 0) {
          return 0;
        }
        local_38._0_4_ = *(undefined4 *)param_1;
        local_38._4_4_ = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc);
        iVar2 = contains(this,(QPointF *)&local_38);
        if (iVar2 == 0) {
          return 0;
        }
      }
      local_38 = FUN_41aea4ba(param_1);
      iVar2 = contains(this,(QPointF *)&local_38);
      if (iVar2 == 0) {
        return 0;
      }
      iVar7 = 0;
      do {
        iVar4 = *(int *)(iVar8 + 4);
        if (*(int *)(iVar4 + 4) <= iVar7) {
          return iVar2;
        }
        puVar5 = (undefined4 *)(iVar4 + iVar7 * 0xc + *(int *)(iVar4 + 0xc));
        if (puVar5[2] == 0) {
          local_38._4_4_ = (float)puVar5[1];
          local_38._0_4_ = *puVar5;
          iVar4 = QRectF::contains((QPointF *)param_1);
          if (iVar4 != 0) {
            iVar4 = fillRule(this);
            if (iVar4 == 0) {
              return 0;
            }
            do {
              iVar4 = *(int *)(iVar8 + 4);
              if (*(int *)(iVar4 + 4) <= iVar7) break;
              iVar3 = iVar7 * 0xc;
              puVar5 = (undefined4 *)(*(int *)(iVar4 + 0xc) + iVar3 + iVar4);
              iVar6 = puVar5[2];
              if (iVar6 == 1) {
                local_38._4_4_ = (float)puVar5[1];
                local_38._0_4_ = *puVar5;
LAB_41b91496:
                iVar4 = contains(this,(QPointF *)&local_38);
                if (iVar4 == 0) {
                  return 0;
                }
                bVar1 = false;
              }
              else {
                if (iVar6 == 2) {
                  iVar7 = iVar7 + 2;
                  puVar5 = (undefined4 *)(iVar4 + iVar3 + 0x18 + *(int *)(iVar4 + 0xc));
                  local_38._4_4_ = (float)puVar5[1];
                  local_38._0_4_ = *puVar5;
                  goto LAB_41b91496;
                }
                bVar1 = iVar6 == 0;
              }
              iVar7 = iVar7 + 1;
            } while (!bVar1);
            iVar7 = iVar7 + -1;
          }
        }
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
  return 0;
}
