// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d137a、FUN_414dabe4、FUN_415d7c6c、FUN_415d7994、FUN_415d16b0，使用字符串 "xmlns"，并访问全局量 LAB_415d4fa8，根据条件分支处理。
// 名称：FUN_415d4f3a
// 地址：0x415d4f3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_415d4f3a(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QStringRef *pQVar7;
  int iVar8;
  int iVar9;
  int local_cc;
  int iStack_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  int iStack_98;
  undefined4 local_94;
  int local_90;
  int iStack_8c;
  undefined4 local_88;
  int local_84;
  int iStack_80;
  undefined4 local_7c;
  int local_78;
  int iStack_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [16];
  byte local_2c;

  iVar6 = *(int *)(param_1 + 0x1a0) + 1;
  if ((int)((uint)*(byte *)(param_1 + 0x181) << 0x1b) < 0) {
    for (iVar8 = 0; iVar8 <= *(int *)(param_1 + 0xc4); iVar8 = iVar8 + 1) {
      pQVar7 = (QStringRef *)(*(int *)(param_1 + 0xc0) + iVar8 * 0x40);
      if (((pQVar7[0x3d] != (QStringRef)0x0) &&
          (iVar1 = FUN_415d137a(*(undefined4 *)(pQVar7 + 0x30)), iVar1 == 0)) &&
         ((iVar1 = operator==(pQVar7,(QStringRef *)(param_1 + 0x114)), iVar1 != 0 &&
          (iVar1 = FUN_415d137a(*(undefined4 *)(pQVar7 + 0xc)), iVar1 == 0)))) {
        iVar1 = 0;
        while( true ) {
          if (iVar6 <= iVar1) break;
          local_5c = *(int *)(*(int *)(param_1 + 0x19c) + iVar1 * 0x20);
          local_58 = *(int *)(*(int *)(param_1 + 0x19c) + iVar1 * 0x20 + 4);
          local_60 = param_1 + 0x198;
          iVar3 = operator==((QStringRef *)&local_60,pQVar7 + 0xc);
          if (iVar3 != 0) goto LAB_415d4fa8;
          iVar1 = iVar1 + 1;
        }
        if (iVar1 == iVar6) {
          if (*(int *)(pQVar7 + 0x20) == 0) {
            FUN_414dabe4(&local_6c,"xmlns");
            local_60 = local_6c;
            local_5c = local_68;
            iVar1 = operator==(local_6c,local_68,pQVar7 + 0x24);
            if (iVar1 == 0) goto LAB_415d4fe2;
            piVar2 = (int *)FUN_415d7c6c(param_1);
            *piVar2 = 0;
            local_60 = *(int *)(pQVar7 + 0x30);
            piVar2[1] = 0;
            piVar2[2] = 0;
            local_5c = *(int *)(pQVar7 + 0x34);
            local_58 = *(int *)(pQVar7 + 0x38);
            FUN_414dabe4(&local_84,"http://www.w3.org/2000/xmlns/");
            local_6c = local_84;
            local_68 = iStack_80;
            iVar1 = operator==(local_84,iStack_80,&local_60);
            if (iVar1 != 0) {
LAB_415d5152:
              FUN_415d7994(&local_6c,"Illegal namespace declaration.",0,0xffffffff);
              FUN_415d16b0(param_1,&local_6c);
              FUN_414d7bdc(&local_6c);
              goto LAB_415d4fa8;
            }
            FUN_414dabe4(&local_78,"http://www.w3.org/XML/1998/namespace");
            local_6c = local_78;
            local_68 = iStack_74;
            iVar1 = operator==(local_78,iStack_74,&local_60);
            if (iVar1 != 0) goto LAB_415d5152;
          }
          else {
LAB_415d4fe2:
            FUN_414dabe4(&local_6c,"xmlns");
            local_60 = local_6c;
            local_5c = local_68;
            iVar1 = operator==(local_6c,local_68,pQVar7 + 0x18);
            if (iVar1 == 0) goto LAB_415d4fa8;
            piVar2 = (int *)FUN_415d7c6c(param_1);
            local_6c = *(int *)(pQVar7 + 0x24);
            local_68 = *(int *)(pQVar7 + 0x28);
            local_64 = *(int *)(pQVar7 + 0x2c);
            local_60 = *(int *)(pQVar7 + 0x30);
            local_5c = *(int *)(pQVar7 + 0x34);
            local_58 = *(int *)(pQVar7 + 0x38);
            FUN_414dabe4(&local_a8,"xml");
            iVar1 = operator==(local_a8,iStack_a4,&local_6c);
            FUN_414dabe4(&local_9c,"http://www.w3.org/XML/1998/namespace");
            local_78 = local_9c;
            iStack_74 = iStack_98;
            iVar3 = operator==(local_9c,iStack_98,&local_60);
            if (iVar1 == iVar3) {
              FUN_414dabe4(&local_90,"http://www.w3.org/2000/xmlns/");
              local_78 = local_90;
              iStack_74 = iStack_8c;
              iVar1 = operator==(local_90,iStack_8c,&local_60);
              if ((iVar1 != 0) || (local_58 == 0)) goto LAB_415d50b0;
              FUN_414dabe4(&local_84,"xmlns");
              local_78 = local_84;
              iStack_74 = iStack_80;
              iVar1 = operator==(local_84,iStack_80,&local_6c);
              if (iVar1 != 0) goto LAB_415d50b0;
            }
            else {
LAB_415d50b0:
              FUN_415d7994(&local_78,"Illegal namespace declaration.",0,0xffffffff);
              FUN_415d16b0(param_1,&local_78);
              FUN_414d7bdc(&local_78);
            }
            *piVar2 = local_6c;
            piVar2[1] = local_68;
            piVar2[2] = local_64;
          }
          piVar2[3] = local_60;
          piVar2[4] = local_5c;
          piVar2[5] = local_58;
        }
      }
LAB_415d4fa8:
    }
  }
  iVar3 = param_1 + 0xa8;
  iVar9 = param_1 + 0x198;
  iVar8 = *(int *)(param_1 + 0x20) * 0x38 + *(int *)(param_1 + 0x1c);
  iVar1 = 0;
  FUN_415d187c((QStringRef *)&local_60,param_1,param_1 + 0xfc);
  *(int *)(param_1 + 0x108) = local_60;
  *(int *)(param_1 + 0x110) = local_58;
  *(int *)(param_1 + 0x10c) = local_5c;
  *(int *)(iVar8 + 0x24) = local_60;
  *(int *)(iVar8 + 0x28) = local_5c;
  *(int *)(iVar8 + 0x2c) = local_58;
  FUN_415d8d1c(iVar3,iVar6);
  do {
    if (iVar6 <= iVar1) {
      iVar8 = 0;
      do {
        if (*(int *)(param_1 + 0xc4) < iVar8) {
          *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
          return;
        }
        pQVar7 = (QStringRef *)(*(int *)(param_1 + 0xc0) + iVar8 * 0x40);
        if ((((pQVar7[0x3d] == (QStringRef)0x0) &&
             (iVar1 = FUN_415d137a(*(undefined4 *)(pQVar7 + 0x30)), iVar1 == 0)) &&
            (iVar1 = operator==(pQVar7,(QStringRef *)(param_1 + 0x114)), iVar1 != 0)) &&
           (iVar1 = FUN_415d137a(*(undefined4 *)(pQVar7 + 0xc)), iVar1 == 0)) {
          for (iVar1 = 0; iVar1 < iVar6; iVar1 = iVar1 + 1) {
            local_5c = *(int *)(*(int *)(param_1 + 0x19c) + iVar1 * 0x20);
            local_58 = *(int *)(*(int *)(param_1 + 0x19c) + iVar1 * 0x20 + 4);
            local_60 = param_1 + 0x198;
            iVar9 = operator==((QStringRef *)&local_60,pQVar7 + 0xc);
            if (iVar9 != 0) goto LAB_415d53dc;
          }
          if (iVar1 == iVar6) {
            QXmlStreamAttribute::QXmlStreamAttribute((QXmlStreamAttribute *)&local_60);
            FUN_415d791c(&local_6c,pQVar7 + 0x24);
            FUN_415d7baa((QStringRef *)&local_60,&local_6c);
            FUN_414d7bdc(&local_6c);
            FUN_415d791c(&local_6c,pQVar7 + 0xc);
            FUN_415d7baa(auStack_48,&local_6c);
            FUN_414d7bdc(&local_6c);
            FUN_415d791c(&local_6c,pQVar7 + 0x30);
            FUN_415d7baa(auStack_3c,&local_6c);
            FUN_414d7bdc(&local_6c);
            if (*(int *)(pQVar7 + 0x20) != 0) {
              FUN_415d187c(&local_78,param_1,pQVar7 + 0x18);
              FUN_415d791c(&local_6c,&local_78);
              FUN_415d7baa(auStack_54,&local_6c);
              FUN_414d7bdc(&local_6c);
            }
            local_2c = local_2c | 1;
            FUN_415d8d4c(iVar3,(QStringRef *)&local_60);
            QXmlStreamAttribute::~QXmlStreamAttribute((QXmlStreamAttribute *)&local_60);
          }
        }
LAB_415d53dc:
        iVar8 = iVar8 + 1;
      } while( true );
    }
    iVar8 = FUN_415d8e2e(iVar3,iVar1);
    iVar5 = *(int *)(param_1 + 0x19c) + iVar1 * 0x20;
    local_b0 = *(int *)(*(int *)(param_1 + 0x19c) + iVar1 * 0x20);
    local_b8 = *(int *)(iVar5 + 8);
    if (local_b8 == 0) {
      local_cc = 0;
      iStack_c8 = 0;
      local_c4 = 0;
    }
    else {
      local_c4 = local_b8 + -1;
      local_cc = iVar9;
      iStack_c8 = local_b0;
    }
    iStack_ac = *(int *)(iVar5 + 4);
    local_bc = local_b0 + local_b8;
    local_b8 = iStack_ac - local_b8;
    local_a0 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x18);
    iStack_a4 = *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x18);
    local_c0 = iVar9;
    iStack_b4 = iVar9;
    local_a8 = iVar9;
    FUN_415d791c((QStringRef *)&local_60,&local_c0);
    FUN_415d7baa(iVar8,(QStringRef *)&local_60);
    FUN_414d7bdc((QStringRef *)&local_60);
    FUN_415d791c((QStringRef *)&local_60,&iStack_b4);
    FUN_415d7baa(iVar8 + 0x18,(QStringRef *)&local_60);
    FUN_414d7bdc((QStringRef *)&local_60);
    FUN_415d791c((QStringRef *)&local_60,&local_a8);
    FUN_415d7baa(iVar8 + 0x24,(QStringRef *)&local_60);
    FUN_414d7bdc((QStringRef *)&local_60);
    if (local_c4 != 0) {
      FUN_415d187c(&local_6c,param_1,&local_cc);
      FUN_415d791c((QStringRef *)&local_60,&local_6c);
      FUN_415d7baa(iVar8 + 0xc,(QStringRef *)&local_60);
      FUN_414d7bdc((QStringRef *)&local_60);
    }
    for (iVar5 = 0; iVar1 != iVar5; iVar5 = iVar5 + 1) {
      FUN_415d8dfe(iVar3);
      local_9c = *(int *)(param_1 + 0xa8) + iVar5 * 0x38 + *(int *)(*(int *)(param_1 + 0xa8) + 0xc);
      iStack_98 = *(int *)(local_9c + 4);
      local_94 = *(undefined4 *)(local_9c + 8);
      iStack_8c = *(int *)(iVar8 + 4);
      local_88 = *(undefined4 *)(iVar8 + 8);
      local_90 = iVar8;
      iVar4 = operator==((QStringRef *)&local_9c,(QStringRef *)&local_90);
      if (iVar4 != 0) {
        local_84 = FUN_415d8e2e(iVar3,iVar5);
        local_78 = iVar8 + 0xc;
        iStack_80 = *(int *)(local_84 + 0x10);
        local_7c = *(undefined4 *)(local_84 + 0x14);
        local_84 = local_84 + 0xc;
        iStack_74 = *(int *)(iVar8 + 0x10);
        local_70 = *(undefined4 *)(iVar8 + 0x14);
        iVar4 = operator==((QStringRef *)&local_84,(QStringRef *)&local_78);
        if (iVar4 != 0) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x181) << 0x1b)) {
            local_6c = FUN_415d8e2e(iVar3,iVar5);
            local_68 = *(int *)(local_6c + 0x1c);
            local_64 = *(int *)(local_6c + 0x20);
            local_6c = local_6c + 0x18;
            local_5c = *(int *)(iVar8 + 0x1c);
            local_58 = *(int *)(iVar8 + 0x20);
            local_60 = iVar8 + 0x18;
            iVar4 = operator==((QStringRef *)&local_6c,(QStringRef *)&local_60);
            if (iVar4 == 0) goto LAB_415d5358;
          }
          FUN_415d7994((QStringRef *)&local_60,"Attribute redefined.",0,0xffffffff);
          FUN_415d16b0(param_1,(QStringRef *)&local_60);
          FUN_414d7bdc((QStringRef *)&local_60);
        }
      }
LAB_415d5358:
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
