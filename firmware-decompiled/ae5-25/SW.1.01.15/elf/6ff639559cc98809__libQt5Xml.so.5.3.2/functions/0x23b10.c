// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00029e70、FUN_00029c28、FUN_00021d28、FUN_00021dbe、FUN_00029e32，使用字符串 "The XML entity "%1" expands to a string that …"，并访问全局量 LAB_00023ef0，根据条件分支处理。
// 名称：FUN_00023b10
// 地址：0x23b10
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b10(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 ***pppuVar4;
  undefined4 uVar5;
  int iVar6;
  QHashData *pQVar7;
  int *piVar8;
  undefined4 *puVar9;
  Node *pNVar10;
  Node *pNVar11;
  int iVar12;
  int iVar13;
  undefined1 **ppuVar14;
  int iVar15;
  Node *pNVar16;
  Node *pNVar17;
  undefined4 in_stack_ffffff80;
  undefined2 uVar18;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 **local_4c;
  int local_48;
  undefined1 **local_44;
  int local_40;
  undefined1 **local_3c;
  undefined1 *local_38;
  int local_34;
  undefined1 **local_30;
  undefined1 *local_2c;

  local_48 = *(int *)(param_1 + 0x10);
  if (*(int *)(local_48 + 0xc) == 0) {
    local_48 = local_48 + 8;
  }
  else {
    local_48 = *(int *)(local_48 + 0x14);
  }
  local_4c = (undefined1 **)&QArrayData::shared_null;
  while (iVar13 = local_48, local_48 != *(int *)(param_1 + 0x10) + 8) {
    iVar15 = local_48 + 0xc;
    piVar2 = (int *)FUN_00029e70(param_1 + 0x6cc,iVar15,0);
    if (*piVar2 == *(int *)(param_1 + 0x6cc)) {
      local_30 = (undefined1 **)&QArrayData::shared_null;
      iVar3 = FUN_00029c28(*(undefined4 *)(param_1 + 0x10),iVar15);
      if (iVar3 == 0) {
        pppuVar4 = &local_30;
      }
      else {
        pppuVar4 = (undefined1 ***)(iVar3 + 0x10);
      }
      local_44 = *pppuVar4;
      FUN_00021d28();
      FUN_00021dbe(&local_30);
      local_40 = *(int *)(param_1 + 0x10);
      if (*(int *)(local_40 + 0xc) == 0) {
        local_40 = local_40 + 8;
      }
      else {
        local_40 = *(int *)(local_40 + 0x14);
      }
      while (local_40 != *(int *)(param_1 + 0x10) + 8) {
        iVar3 = 0;
        iVar12 = local_40 + 0xc;
        while ((iVar3 < (int)local_44[1] && (iVar3 != -1))) {
          local_54[0] = 0x26;
          local_50[0] = 0x3b;
          local_30 = &local_38;
          local_2c = local_50;
          local_38 = local_54;
          local_34 = iVar12;
          FUN_00029e32(&local_3c,&local_30);
          ppuVar14 = local_3c;
          local_3c = local_4c;
          local_4c = ppuVar14;
          FUN_00021dbe(&local_3c);
          iVar3 = QString::indexOf(&local_44,&local_4c,iVar3,1);
          if (iVar3 != -1) {
            QString::remove((int)&local_44,iVar3);
            if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(param_1 + 0x6d0) + 8)) {
              in_stack_ffffff80 = 0;
              uVar5 = QHashData::detach_helper
                                (*(_func_void_Node_ptr_void_ptr **)(param_1 + 0x6d0),
                                 FUN_0002a022 + 1,(int)(FUN_00029b08 + 1),0x10);
              iVar6 = FUN_00021daa(*(int *)(param_1 + 0x6d0) + 8);
              if (iVar6 == 0) {
                QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x6d0));
              }
              *(undefined4 *)(param_1 + 0x6d0) = uVar5;
            }
            piVar2 = (int *)FUN_00029eea(param_1 + 0x6d0,iVar15);
            pQVar7 = (QHashData *)*piVar2;
            if (pQVar7 == *(QHashData **)(param_1 + 0x6d0)) {
              iVar6 = QHashData::willGrow(pQVar7);
              if (iVar6 != 0) {
                piVar2 = (int *)FUN_00029eea(param_1 + 0x6d0,iVar15,&local_38);
              }
              puVar1 = local_38;
              local_30 = (undefined1 **)&QHashData::shared_null;
              piVar8 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x6d0));
              *piVar8 = *piVar2;
              piVar8[1] = (int)puVar1;
              piVar8[2] = *(int *)(iVar13 + 0xc);
              FUN_00021d28();
              pQVar7 = (QHashData *)(piVar8 + 3);
              FUN_0002a000(pQVar7);
              iVar6 = *(int *)(param_1 + 0x6d0);
              *piVar2 = (int)piVar8;
              *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
              FUN_00029ad8(&local_30);
            }
            else {
              pQVar7 = pQVar7 + 0xc;
            }
            piVar2 = (int *)FUN_00029f94(pQVar7,iVar12);
            *piVar2 = *piVar2 + 1;
          }
        }
        FUN_00029aa4(&local_40);
      }
      puVar9 = (undefined4 *)FUN_00029f94(param_1 + 0x6cc,iVar15);
      *puVar9 = local_44[1];
      FUN_00021dbe(&local_44);
    }
    FUN_00029aa4(&local_48);
  }
  pNVar11 = *(Node **)(param_1 + 0x6d0);
  iVar13 = 0;
  do {
    if (*(int *)(pNVar11 + 0x18) == iVar13) goto LAB_00023ef0;
    iVar13 = iVar13 + 1;
    pNVar16 = *(Node **)(*(int *)(pNVar11 + 4) + -4 + iVar13 * 4);
  } while (pNVar11 == pNVar16);
  iVar13 = param_1 + 0x6d4;
  do {
    if (pNVar16 == *(Node **)(param_1 + 0x6d0)) {
LAB_00023ef0:
      uVar5 = 0;
LAB_00023ed8:
      FUN_00021dbe(&local_4c);
      return uVar5;
    }
    pNVar11 = pNVar16 + 8;
    FUN_00029f44(iVar13);
    piVar2 = (int *)FUN_00029e70(iVar13,pNVar11,0);
    iVar15 = *piVar2;
    FUN_00029f44(iVar13);
    if (*(int *)(param_1 + 0x6d4) == iVar15) {
      iVar15 = FUN_00029eca(param_1 + 0x6cc,pNVar11);
      FUN_00029f44(iVar13);
      piVar2 = (int *)FUN_00029e70(iVar13,pNVar11,&local_30);
      pQVar7 = (QHashData *)*piVar2;
      if (pQVar7 == *(QHashData **)(param_1 + 0x6d4)) {
        iVar3 = QHashData::willGrow(pQVar7);
        if (iVar3 != 0) {
          piVar2 = (int *)FUN_00029e70(iVar13,pNVar11,&local_30);
        }
        ppuVar14 = local_30;
        pQVar7 = (QHashData *)QHashData::allocateNode(*(int *)(param_1 + 0x6d4));
        *(int *)pQVar7 = *piVar2;
        *(undefined1 ***)(pQVar7 + 4) = ppuVar14;
        *(int *)(pQVar7 + 8) = *(int *)(pNVar16 + 8);
        FUN_00021d28();
        iVar3 = *(int *)(param_1 + 0x6d4);
        *(int *)(pQVar7 + 0xc) = iVar15;
        *piVar2 = (int)pQVar7;
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      }
      else {
        *(int *)(pQVar7 + 0xc) = iVar15;
      }
      pNVar10 = *(Node **)(pNVar16 + 0xc);
      iVar15 = 0;
      do {
        if (*(int *)(pNVar10 + 0x18) == iVar15) goto LAB_00023e8e;
        iVar15 = iVar15 + 1;
        pNVar17 = *(Node **)(*(int *)(pNVar10 + 4) + -4 + iVar15 * 4);
      } while (pNVar10 == pNVar17);
      for (; pNVar17 != *(Node **)(pNVar16 + 0xc); pNVar17 = (Node *)QHashData::nextNode(pNVar17)) {
        pNVar10 = pNVar17 + 8;
        if (*(int *)(*(int *)(param_1 + 0x6d0) + 0xc) == 0) {
LAB_00023e22:
          local_30 = (undefined1 **)&QHashData::shared_null;
        }
        else {
          piVar2 = (int *)FUN_00029eea(param_1 + 0x6d0,pNVar11,0);
          if (*piVar2 == *(int *)(param_1 + 0x6d0)) goto LAB_00023e22;
          FUN_0002a000(&local_30,*piVar2 + 0xc);
        }
        iVar15 = FUN_00029eca(&local_30,pNVar10);
        FUN_00029ad8(&local_30);
        iVar3 = FUN_00029eca(iVar13,pNVar10);
        iVar12 = FUN_00029eca(param_1 + 0x6cc,pNVar10);
        *(int *)(pQVar7 + 0xc) = iVar15 * iVar12 + iVar15 * iVar3 + *(int *)(pQVar7 + 0xc);
      }
LAB_00023e8e:
      uVar18 = (undefined2)((uint)in_stack_ffffff80 >> 0x10);
      if (0x400 < *(int *)(pQVar7 + 0xc)) {
        if (param_2 != (undefined4 *)0x0) {
          FUN_00021b42(&local_38,
                       "The XML entity \"%1\" expands to a string that is too large to process (%2 characters > %3)."
                       ,0xffffffff);
          QString::arg(&local_30,&local_38,pNVar11,*(int *)(pQVar7 + 0xc),CONCAT22(uVar18,0x400));
          ppuVar14 = (undefined1 **)*param_2;
          *param_2 = local_30;
          local_30 = ppuVar14;
          FUN_00021dbe(&local_30);
          FUN_00021dbe(&local_38);
        }
        uVar5 = 1;
        goto LAB_00023ed8;
      }
    }
    pNVar16 = (Node *)QHashData::nextNode(pNVar16);
  } while( true );
}
