// 功能：QGraphicsAnchorLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x41988ba6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::setGeometry(QRectF const&) */

void __thiscall QGraphicsAnchorLayout::setGeometry(QGraphicsAnchorLayout *this,QRectF *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_78;
  float local_74;
  float local_70;
  int *local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;

  iVar4 = *(int *)(this + 4);
  QGraphicsLayoutItem::setGeometry((QGraphicsLayoutItem *)this,param_1);
  FUN_41985e64(iVar4,0);
  FUN_41985e64(iVar4,1);
  (**(code **)(**(int **)(iVar4 + 0x5c) + 0xc))
            (*(int **)(iVar4 + 0x5c),&local_74,&local_78,&local_70,0);
  iVar1 = FUN_41963172(iVar4);
  fVar6 = local_70;
  if (iVar1 == 1) {
    fVar6 = local_74;
    local_74 = local_70;
  }
  local_70 = fVar6;
  local_74 = local_74 + *(float *)param_1;
  local_78 = local_78 + *(float *)(param_1 + 4);
  local_70 = (*(float *)param_1 + *(float *)(param_1 + 8)) - local_70;
  FUN_41988186(auStack_58,iVar4 + 0xa8);
  do {
    if ((local_54 != 0) || (local_50 == puStack_4c)) {
      local_54 = local_54 + 1;
      FUN_419867ce(auStack_58);
      return;
    }
    local_6c = (int *)*local_50;
    fVar6 = 0.0;
    fVar7 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 1;
    do {
      local_60 = 0xbf800000;
      local_5c = 0xbf800000;
      local_48 = fVar6;
      fStack_44 = fVar7;
      local_40 = (float)uVar8;
      local_3c = (float)uVar9;
      uVar5 = QGraphicsLayoutItem::effectiveSizeHint(local_6c,1,&local_60);
      local_68 = uVar5;
      iVar2 = FUN_41988290(iVar4 + 0x10c,&local_6c);
      if (iVar2 == 0) {
        iVar2 = FUN_41986c2e(iVar4,local_6c,0);
        iVar3 = FUN_41986c2e(iVar4,local_6c,2);
        if (iVar1 == 0) {
          local_48 = ((local_74 + *(float *)(iVar2 + 0xc)) - local_48) + local_48;
          local_40 = local_74 + *(float *)(iVar3 + 0xc);
          goto LAB_41984426;
        }
        local_48 = ((local_70 - *(float *)(iVar3 + 0xc)) - local_48) + local_48;
        local_40 = (local_70 - *(float *)(iVar2 + 0xc)) - local_48;
      }
      else {
        local_48 = (0.0 - local_48) + local_48;
        local_40 = (float)local_68;
LAB_41984426:
        local_40 = local_40 - local_48;
      }
      iVar2 = FUN_41988290(iVar4 + 0x110,&local_6c);
      if (iVar2 == 0) {
        iVar2 = FUN_41986c2e(iVar4,local_6c,3);
        iVar3 = FUN_41986c2e(iVar4,local_6c,5);
        fStack_44 = ((local_78 + *(float *)(iVar2 + 0xc)) - fStack_44) + fStack_44;
        local_3c = local_78 + *(float *)(iVar3 + 0xc);
      }
      else {
        fStack_44 = (0.0 - fStack_44) + fStack_44;
        local_3c = local_68._4_4_;
      }
      local_3c = local_3c - fStack_44;
      (**(code **)(*local_6c + 8))(local_6c,&local_48);
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    local_50 = local_50 + 1;
    local_54 = 0;
  } while( true );
}
