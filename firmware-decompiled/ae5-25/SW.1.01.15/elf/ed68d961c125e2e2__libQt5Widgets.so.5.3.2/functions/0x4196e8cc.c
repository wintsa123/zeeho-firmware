// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTouchEvent::TouchPoint::state、QTouchDevice::type、QTouchEvent::TouchPoint::screenPos、FUN_4187385a、QTouchEvent::TouchPoint::scenePos，操作全局量 LAB_4196ea08、LAB_4196ea40，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196e8cc
// 地址：0x4196e8cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196e8cc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  QHashData *pQVar5;
  uint uVar6;
  TouchPoint *this;
  int extraout_r1;
  int extraout_r1_00;
  byte bVar7;
  undefined4 uVar8;
  QMapNodeBase *pQVar9;
  int iVar10;
  TouchPoint *pTVar11;
  Node *pNVar12;
  char cVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  QHashData *local_74;
  int local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  short local_50;
  byte local_4e;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [2];

  iVar14 = 0;
  local_74 = (QHashData *)&QHashData::shared_null;
  iVar2 = param_2;
  while( true ) {
    pQVar5 = local_74;
    iVar10 = *(int *)(param_2 + 0x24);
    if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= iVar14) break;
    pTVar11 = (TouchPoint *)(iVar10 + 0x10 + (*(int *)(iVar10 + 8) + iVar14) * 4);
    local_70 = 0;
    iVar2 = QTouchEvent::TouchPoint::state();
    if (iVar2 == 1) {
      iVar2 = QTouchDevice::type();
      if (iVar2 == 1) {
        iVar2 = *(int *)(param_1 + 0x17c);
        local_70 = 0;
        if (*(int *)(iVar2 + 4) != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            iVar2 = iVar2 + 8;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x14);
          }
          local_70 = *(int *)(iVar2 + 0x10);
        }
      }
      iVar2 = local_70;
      if (local_70 == 0) {
        uVar15 = QTouchEvent::TouchPoint::screenPos();
        local_68 = uVar15;
        puVar3 = (undefined4 *)FUN_4187385a();
        uStack_5c = FUN_4187385a((int)((ulonglong)uVar15 >> 0x20));
        local_60 = puVar3;
        uVar15 = QTouchEvent::TouchPoint::scenePos();
        local_58 = uVar15;
        FUN_419670b0(&local_6c,param_1,&local_60,&local_58,*(undefined4 *)(param_2 + 0x18));
        uVar8 = *(undefined4 *)(param_1 + 0xe4);
        *(undefined4 *)(param_1 + 0xe4) = local_6c;
        local_6c = uVar8;
        FUN_4195fe68(&local_6c);
        iVar10 = FUN_4195ffbe(param_1 + 0xe4);
        if (iVar10 == 0) {
          piVar4 = (int *)FUN_4197211c(param_1 + 0xe4);
          iVar2 = *piVar4;
        }
        local_70 = iVar2;
      }
      uVar16 = QTouchDevice::type();
      iVar2 = (int)((ulonglong)uVar16 >> 0x20);
      uVar15 = local_58;
      if ((int)uVar16 == 0) {
        uVar15 = QTouchEvent::TouchPoint::scenePos();
        local_58 = uVar15;
        local_60 = (undefined4 *)FUN_41969554(param_1,&local_58);
        uVar15 = FUN_41970f08(*(undefined4 *)(param_1 + 0x17c),&local_60);
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        iVar10 = 0;
        if ((int)uVar15 != 0) {
          iVar10 = *(int *)((int)uVar15 + 0x10);
        }
        uVar15 = CONCAT44(local_58._4_4_,iVar10);
        local_58._0_4_ = iVar10;
        if (local_70 == 0) {
LAB_4196ea08:
          uVar15 = CONCAT44(local_58._4_4_,(int)local_58);
          local_70 = iVar10;
        }
        else if (iVar10 != 0) {
          uVar16 = FUN_41960010(param_1 + 0xe4,&local_58);
          uVar15 = CONCAT44(local_58._4_4_,(int)local_58);
          iVar2 = (int)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) goto LAB_4196ea08;
        }
      }
      local_58 = uVar15;
      if (local_70 != 0) {
        uVar8 = QTouchEvent::TouchPoint::id();
        local_58._0_4_ = uVar8;
        FUN_419722a2(param_1 + 0x17c,&local_58,&local_70);
        local_58._0_4_ = QTouchEvent::TouchPoint::id();
        FUN_419723e8(param_1 + 0x178,&local_58,pTVar11);
LAB_4196ea40:
        if (1 < *(uint *)(local_74 + 8)) {
          pQVar5 = (QHashData *)
                   QHashData::detach_helper
                             ((_func_void_Node_ptr_void_ptr *)local_74,
                              (_func_void_Node_ptr *)&LAB_419704a6_1,(int)&LAB_41970732_1,0x14);
          iVar2 = FUN_4186e0b6(local_74 + 8);
          if (iVar2 == 0) {
            QHashData::free_helper((_func_void_Node_ptr *)local_74);
          }
          local_74 = pQVar5;
        }
        puVar3 = (undefined4 *)FUN_41970f2e(&local_74,&local_70,&local_60);
        pQVar5 = (QHashData *)*puVar3;
        if (pQVar5 == local_74) {
          iVar2 = QHashData::willGrow(pQVar5);
          if (iVar2 != 0) {
            puVar3 = (undefined4 *)FUN_41970f2e(&local_74,&local_70,&local_60);
          }
          puVar1 = local_60;
          local_58._0_4_ = 0;
          local_58._4_4_ = &QListData::shared_null;
          pQVar5 = (QHashData *)QHashData::allocateNode((int)local_74);
          *(undefined4 *)pQVar5 = *puVar3;
          *(undefined4 **)(pQVar5 + 4) = puVar1;
          *(int *)(pQVar5 + 8) = local_70;
          *(int *)(pQVar5 + 0xc) = (int)local_58;
          FUN_41873aa4();
          *puVar3 = pQVar5;
          *(int *)(local_74 + 0xc) = *(int *)(local_74 + 0xc) + 1;
          FUN_41873d76((int)&local_58 + 4);
        }
        uVar6 = QTouchEvent::TouchPoint::state();
        *(uint *)(pQVar5 + 0xc) = *(uint *)(pQVar5 + 0xc) | uVar6;
        if (**(uint **)(pQVar5 + 0x10) < 2) {
          QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_58,pTVar11);
          uVar15 = QListData::append();
          iVar2 = (int)((ulonglong)uVar15 >> 0x20);
          *(undefined4 *)uVar15 = (int)local_58;
          local_58 = CONCAT44(local_58._4_4_,(int)local_58);
        }
        else {
          this = (TouchPoint *)FUN_41874428(pQVar5 + 0x10,0x7fffffff,1);
          QTouchEvent::TouchPoint::TouchPoint(this,pTVar11);
          iVar2 = extraout_r1;
          local_58 = CONCAT44(local_58._4_4_,(int)local_58);
        }
      }
    }
    else {
      iVar2 = QTouchEvent::TouchPoint::state();
      if (iVar2 == 8) {
        uVar8 = QTouchEvent::TouchPoint::id();
        local_58._0_4_ = uVar8;
        FUN_419721d4(param_1 + 0x17c);
        pQVar9 = *(QMapNodeBase **)(param_1 + 0x17c);
        iVar10 = FUN_41970f08(pQVar9,(TouchPoint *)&local_58);
        iVar2 = 0;
        local_58 = CONCAT44(local_58._4_4_,(int)local_58);
        if (iVar10 != 0) {
          iVar10 = *(int *)(iVar10 + 0x10);
          QMapDataBase::freeNodeAndRebalance(pQVar9);
          iVar2 = extraout_r1_00;
          local_70 = iVar10;
          local_58 = CONCAT44(local_58._4_4_,(int)local_58);
          if (iVar10 != 0) {
            local_58._0_4_ = QTouchEvent::TouchPoint::id();
            FUN_419723b2(param_1 + 0x178,(TouchPoint *)&local_58);
            goto LAB_4196ea40;
          }
        }
      }
      else {
        uVar8 = QTouchEvent::TouchPoint::id();
        local_58._0_4_ = uVar8;
        uVar15 = FUN_41970f08(*(undefined4 *)(param_1 + 0x17c),(TouchPoint *)&local_58);
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)local_58);
        if ((int)uVar15 != 0) {
          local_70 = *(int *)((int)uVar15 + 0x10);
          local_58 = CONCAT44(local_58._4_4_,(int)local_58);
          if (local_70 != 0) {
            local_60 = (undefined4 *)QTouchEvent::TouchPoint::id();
            FUN_41972368(param_1 + 0x178);
            iVar2 = FUN_41970a96(*(undefined4 *)(param_1 + 0x178),&local_60);
            if (iVar2 == 0) {
              QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_58,-1);
              iVar2 = FUN_419723e8(param_1 + 0x178,&local_60,(TouchPoint *)&local_58);
              QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_58);
            }
            FUN_41970336(iVar2 + 0x10,pTVar11);
            goto LAB_4196ea40;
          }
        }
      }
    }
    iVar14 = iVar14 + 1;
  }
  if (*(int *)(local_74 + 0xc) == 0) {
    bVar7 = *(byte *)(param_2 + 10) & 0xfb;
    uVar16 = local_68;
  }
  else {
    cVar13 = '\x01';
    uVar15 = QHashData::firstNode(local_74);
    uVar16 = local_68;
    while( true ) {
      local_68._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar2 = (int)((ulonglong)uVar15 >> 0x20);
      pNVar12 = (Node *)uVar15;
      if (pQVar5 == (QHashData *)pNVar12) break;
      local_68._0_4_ = *(QGraphicsItem ***)(pNVar12 + 8);
      QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_68);
      iVar2 = *(int *)(pNVar12 + 0xc);
      if (iVar2 != 4) {
        if (iVar2 == 8) {
          uVar8 = 0xc4;
        }
        else if (iVar2 == 1) {
          uVar8 = 0xc2;
        }
        else {
          uVar8 = 0xc3;
        }
        local_60 = &QListData::shared_null;
        QTouchEvent::QTouchEvent((QTouchEvent *)&local_58,uVar8,0,0,0,&local_60);
        FUN_41873d76(&local_60);
        local_44 = *(undefined4 *)(param_2 + 0x14);
        local_40 = *(undefined4 *)(param_2 + 0x18);
        local_3c = *(undefined4 *)(param_2 + 0x1c);
        local_4c = *(undefined4 *)(param_2 + 0xc);
        local_38 = *(undefined4 *)(pNVar12 + 0xc);
        FUN_4197070a(local_34,pNVar12 + 0x10);
        local_48 = *(undefined4 *)(param_2 + 0x10);
        if (local_50 == 0xc2) {
          ((QGraphicsItem **)local_68)[1][0xab] =
               (QGraphicsItem)((byte)((QGraphicsItem **)local_68)[1][0xab] | 8);
          iVar2 = FUN_4196b382(param_1,(QGraphicsItem **)local_68,(QTouchEvent *)&local_58);
          uVar6 = 0;
          if ((iVar2 == 0) || (uVar6 = local_4e & 4, (local_4e & 4) == 0)) {
            for (; (int)uVar6 < *(int *)(local_34[0] + 0xc) - *(int *)(local_34[0] + 8);
                uVar6 = uVar6 + 1) {
              local_60 = (undefined4 *)QTouchEvent::TouchPoint::id();
              FUN_419721d4(param_1 + 0x17c);
              while( true ) {
                pQVar9 = *(QMapNodeBase **)(param_1 + 0x17c);
                iVar2 = FUN_41970f08(pQVar9,&local_60);
                if (iVar2 == 0) break;
                QMapDataBase::freeNodeAndRebalance(pQVar9);
              }
              local_60 = (undefined4 *)QTouchEvent::TouchPoint::id();
              FUN_419723b2(param_1 + 0x178,&local_60);
            }
            goto LAB_4196ed64;
          }
        }
        else if ((int)((uint)(byte)((QGraphicsItem **)local_68)[1][0xab] << 0x1c) < 0) {
          FUN_419672cc((QGraphicsItem **)local_68,(QTouchEvent *)&local_58);
          FUN_41969706(param_1,(QGraphicsItem **)local_68,(QTouchEvent *)&local_58);
LAB_4196ed64:
          cVar13 = '\0';
        }
        QTouchEvent::~QTouchEvent((QTouchEvent *)&local_58);
      }
      uVar15 = QHashData::nextNode(pNVar12);
      uVar16 = CONCAT44(local_68._4_4_,(QGraphicsItem **)local_68);
    }
    bVar7 = *(byte *)(param_2 + 10) & 0xfb | cVar13 << 2;
  }
  *(byte *)(param_2 + 10) = bVar7;
  local_68 = uVar16;
  FUN_419706d4(&local_74,iVar2);
  return;
}
