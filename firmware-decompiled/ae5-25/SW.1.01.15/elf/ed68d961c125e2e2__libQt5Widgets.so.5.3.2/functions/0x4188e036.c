// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890666、FUN_4188fae8、FUN_41890076、QGesture::gestureType、QHashData::detach_helper，操作全局量 LAB_41890222_1、LAB_4188fb40_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188e036
// 地址：0x4188e036
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4188e036(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QHashData *pQVar2;
  int *piVar3;
  int *piVar4;
  QHashData *this;
  Data *pDVar5;
  Node *pNVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  QHashData *local_5c;
  QGesture *local_58;
  uint local_54;
  Node *local_50;
  uint *local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  local_5c = (QHashData *)&QHashData::shared_null;
  FUN_41890666(&local_38);
  while (iVar1 = FUN_4188fae8(&local_38), iVar1 != 0) {
    local_58 = (QGesture *)local_30[2];
    for (; local_34 != 0; local_34 = local_34 + -1) {
      local_48 = (undefined4 *)0x0;
      local_54 = FUN_41890076(param_1 + 0x24,&local_58,&local_48);
      local_50 = (Node *)QGesture::gestureType(local_58);
      if (1 < *(uint *)(local_5c + 8)) {
        pQVar2 = (QHashData *)
                 QHashData::detach_helper
                           ((_func_void_Node_ptr_void_ptr *)local_5c,
                            (_func_void_Node_ptr *)&LAB_41890222_1,(int)&LAB_4188fb40_1,0x10);
        iVar1 = FUN_4186e0b6(local_5c + 8);
        if (iVar1 == 0) {
          QHashData::free_helper((_func_void_Node_ptr *)local_5c);
        }
        local_5c = pQVar2;
      }
      piVar3 = (int *)FUN_4189016a(&local_5c,&local_50,&local_4c);
      pQVar2 = (QHashData *)*piVar3;
      if (pQVar2 == local_5c) {
        iVar1 = QHashData::willGrow(pQVar2);
        if (iVar1 != 0) {
          piVar3 = (int *)FUN_4189016a(&local_5c,&local_50,&local_4c);
        }
        puVar11 = local_4c;
        local_48 = &QHashData::shared_null;
        piVar4 = (int *)QHashData::allocateNode((int)local_5c);
        *piVar4 = *piVar3;
        piVar4[1] = (int)puVar11;
        pQVar2 = (QHashData *)(piVar4 + 3);
        piVar4[2] = (int)local_50;
        FUN_41890200(pQVar2,&local_48);
        *piVar3 = (int)piVar4;
        *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
        FUN_4188fb10(&local_48);
      }
      else {
        pQVar2 = pQVar2 + 0xc;
      }
      FUN_418901b0(pQVar2);
      piVar3 = (int *)FUN_4189023c(pQVar2,&local_54,&local_48);
      this = (QHashData *)*piVar3;
      if (this == *(QHashData **)pQVar2) {
        iVar1 = QHashData::willGrow(this);
        if (iVar1 != 0) {
          piVar3 = (int *)FUN_4189023c(pQVar2,&local_54,&local_48);
        }
        puVar7 = local_48;
        piVar4 = (int *)QHashData::allocateNode(*(int *)pQVar2);
        iVar1 = *piVar3;
        piVar4[1] = (int)puVar7;
        *piVar4 = iVar1;
        iVar1 = *(int *)pQVar2;
        piVar4[2] = local_54;
        piVar4[3] = (int)local_58;
        iVar10 = *(int *)(iVar1 + 0xc);
        *piVar3 = (int)piVar4;
        *(int *)(iVar1 + 0xc) = iVar10 + 1;
      }
      else {
        *(QGesture **)(this + 0xc) = local_58;
      }
    }
    FUN_4188fe2c(&local_30);
  }
  FUN_4188fa1c(&local_38);
  FUN_41890aa0(&local_38,&local_5c);
  FUN_4188b288(&local_48,&local_38);
  local_40 = local_48 + local_48[2] + 4;
  local_3c = local_48 + local_48[3] + 4;
  local_44 = iVar1;
  FUN_4188ad08(&local_38);
  do {
    if ((local_44 != 0) || (local_40 == local_3c)) {
      local_44 = local_44 + 1;
      FUN_4188ad08(&local_48);
      iVar1 = FUN_4186e0b6(local_5c + 8);
      if (iVar1 == 0) {
        QHashData::free_helper((_func_void_Node_ptr *)local_5c);
      }
      return;
    }
    local_54 = *(uint *)*local_40;
    local_44 = 1;
    do {
      if (*(int *)(local_5c + 0xc) == 0) {
LAB_4188e212:
        local_50 = (Node *)&QHashData::shared_null;
      }
      else {
        puVar7 = (undefined4 *)FUN_4189016a(&local_5c,&local_54,0);
        if ((QHashData *)*puVar7 == local_5c) goto LAB_4188e212;
        FUN_41890200(&local_50,(QHashData *)*puVar7 + 0xc);
      }
      local_4c = &QListData::shared_null;
      if (__QTextEngine < *(int *)(local_50 + 0xc)) {
        if (QListData::shared_null < 2) {
          QListData::realloc((int)&local_4c);
        }
        else {
          iVar10 = _QTextDocumentFragment * 4;
          pDVar5 = (Data *)QListData::detach((int)&local_4c);
          FUN_4188dc10(local_4c + local_4c[2] + 4,local_4c + local_4c[3] + 4,
                       QPen::operator_cast_to_QVariant + iVar10);
          iVar10 = FUN_4186e0b6(pDVar5);
          if (iVar10 == 0) {
            QListData::dispose(pDVar5);
          }
        }
      }
      for (pNVar6 = (Node *)QHashData::firstNode((QHashData *)local_50); pNVar6 != local_50;
          pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
        if (*local_4c < 2) {
          uVar12 = *(undefined4 *)(pNVar6 + 8);
          puVar7 = (undefined4 *)QListData::append();
          *puVar7 = uVar12;
        }
        else {
          puVar7 = (undefined4 *)FUN_418740ca(&local_4c,0x7fffffff,1);
          *puVar7 = *(undefined4 *)(pNVar6 + 8);
        }
      }
      FUN_4186e008(&local_38,&local_4c);
      local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
      local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
      local_34 = iVar1;
      FUN_41873d92(&local_4c);
      for (; (local_34 == 0 && (local_30 != local_2c)); local_30 = local_30 + 1) {
        local_4c = (uint *)*local_30;
        local_34 = 1;
        do {
          for (puVar11 = *(uint **)(local_4c[1] + 8); puVar11 != (uint *)0x0;
              puVar11 = *(uint **)(puVar11[1] + 8)) {
            iVar14 = *(int *)(puVar11[1] + 0xe8);
            iVar10 = *(int *)(iVar14 + 0xc);
            if (iVar10 != 0) {
              iVar9 = 0;
              do {
                if (*(uint *)(iVar10 + 0xc) < local_54) {
                  iVar13 = *(int *)(iVar10 + 8);
                }
                else {
                  iVar13 = *(int *)(iVar10 + 4);
                  iVar9 = iVar10;
                }
                iVar10 = iVar13;
              } while (iVar13 != 0);
              if ((((iVar9 != 0) && (*(uint *)(iVar9 + 0xc) <= local_54)) && (iVar9 != iVar14 + 8))
                 && ((-1 < *(int *)(iVar9 + 0x10) << 0x1f && (local_4c != puVar11)))) {
                uVar12 = param_3;
                goto LAB_4188e36e;
              }
            }
            if (*(int *)(puVar11[5] + 8) << 0x1f < 0) break;
          }
          uVar12 = param_4;
LAB_4188e36e:
          uVar12 = FUN_41890320(uVar12,&local_4c);
          uVar8 = FUN_41890280(&local_50,&local_4c);
          FUN_41874390(uVar12,uVar8);
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        local_34 = 0;
      }
      local_34 = local_34 + 1;
      FUN_41873d92(&local_38);
      FUN_4188fb10(&local_50);
      local_44 = local_44 + -1;
    } while (local_44 != 0);
    local_40 = local_40 + 1;
    local_44 = 0;
  } while( true );
}
