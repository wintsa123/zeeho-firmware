// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c28e0、SBORROW4、FUN_001c2b48，操作全局量 DAT_00007a3c、LAB_001c40ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c3e24
// 地址：0x1c3e24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c3e24(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  int in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_50;
  uint local_4c;
  int local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;

  iVar12 = *(int *)(param_1 + 0xda0);
  iVar1 = *(int *)(param_1 + 0x88);
  local_74 = *(uint *)(iVar1 + 0x7a40);
  uVar18 = (uint)(in_stack_00000018 == 0);
  iVar8 = param_3 + param_5;
  iVar11 = *(int *)(param_1 + 0xb4);
  local_78 = *(uint *)(&DAT_00007a3c + iVar1);
  local_7c = *(uint *)(iVar1 + 0x7a48);
  iVar5 = *(int *)(iVar11 + 0x3364);
  iVar2 = *(int *)(iVar12 + 0x10);
  iVar4 = param_2 + -1;
  iVar17 = (int)*(char *)(in_stack_00000010 + in_stack_00000018 + 8);
  local_30 = 0;
  if (*(int *)(iVar1 + 0x7a34) == 0) {
LAB_001c40ac:
    if (*(int *)(iVar1 + 0x7a38) != 0) {
      local_4c = *(uint *)(iVar11 + 0x331c);
      iVar1 = iVar8 + -1 >> (local_4c & 0xff);
      local_50 = iVar4 >> (local_4c & 0xff);
      if (*(char *)((iVar5 * iVar1 + local_50) * 0xc + iVar2 + 10) != '\0') {
        bVar22 = false;
        iVar11 = *(int *)(iVar12 + 0x14);
LAB_001c3fe4:
        iVar3 = (iVar5 * iVar1 + local_50) * 0xc + iVar2;
        uVar14 = (int)*(char *)(iVar3 + 10) >> (in_stack_00000018 & 0xff) & 1;
        if ((uVar14 != 0) &&
           (iVar12 = in_stack_00000018 * 0xc4 + iVar11,
           *(int *)(iVar12 + (*(char *)(iVar3 + in_stack_00000018 + 8) + 0x10) * 4) ==
           *(int *)(iVar12 + (iVar17 + 0x10) * 4))) goto LAB_001c45f0;
        uVar14 = (int)*(char *)(iVar3 + 10) >> uVar18 & 1;
        if ((uVar14 != 0) &&
           (*(int *)(uVar18 * 0xc4 + iVar11 + (*(char *)(iVar3 + uVar18 + 8) + 0x10) * 4) ==
            *(int *)(in_stack_00000018 * 0xc4 + iVar11 + (iVar17 + 0x10) * 4))) goto LAB_001c44ca;
        if (bVar22) {
          iVar6 = iVar8 >> (local_4c & 0xff);
          bVar23 = true;
          goto LAB_001c44dc;
        }
LAB_001c4060:
        local_48 = iVar8 + -1;
        iVar1 = FUN_001c28e0(param_1,local_50,iVar1,in_stack_00000018,&local_3c,in_stack_00000018,
                             iVar17);
        uVar14 = 1;
        uVar20 = 1;
        if (iVar1 == 0) {
          uVar14 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
          iVar1 = FUN_001c28e0(param_1,iVar4 >> (uVar14 & 0xff),local_48 >> (uVar14 & 0xff),uVar18,
                               &local_3c,in_stack_00000018,iVar17);
          uVar14 = (uint)(iVar1 != 0);
          uVar20 = 1;
        }
        goto LAB_001c40b6;
      }
    }
    uVar14 = 0;
    uVar20 = uVar14;
  }
  else {
    local_4c = *(uint *)(iVar11 + 0x331c);
    local_50 = iVar4 >> (local_4c & 0xff);
    iVar6 = iVar8 >> (local_4c & 0xff);
    iVar3 = (iVar5 * iVar6 + local_50) * 0xc + iVar2;
    iVar9 = (int)*(char *)(iVar3 + 10);
    if ((iVar9 == 0) || (*(int *)(iVar11 + 0x3344) <= iVar8)) goto LAB_001c40ac;
    uVar14 = *(uint *)(iVar11 + 0x3318);
    iVar13 = param_3 >> (uVar14 & 0xff);
    iVar21 = iVar8 >> (uVar14 & 0xff);
    iVar19 = param_2 >> (uVar14 & 0xff);
    iVar15 = iVar4 >> (uVar14 & 0xff);
    bVar23 = SBORROW4(iVar19,iVar15);
    iVar16 = iVar19 - iVar15;
    bVar22 = iVar19 == iVar15;
    if (iVar19 <= iVar15) {
      bVar23 = SBORROW4(iVar13,iVar21);
      iVar16 = iVar13 - iVar21;
      bVar22 = iVar13 == iVar21;
    }
    if (bVar22 || iVar16 < 0 != bVar23) {
      uVar20 = *(uint *)(iVar11 + 0x3310);
      uVar14 = *(uint *)(iVar11 + 0x336c);
      iVar16 = *(int *)(*(int *)(param_1 + 0xb8) + 0x694);
      if (*(int *)(iVar16 + ((uVar14 + 2) * (param_3 >> (uVar20 & 0xff) & uVar14) +
                            (param_2 >> (uVar20 & 0xff) & uVar14)) * 4) <
          *(int *)(iVar16 + ((uVar14 + 2) * (iVar8 >> (uVar20 & 0xff) & uVar14) +
                            (iVar4 >> (uVar20 & 0xff) & uVar14)) * 4)) goto LAB_001c40ac;
    }
    bVar22 = false;
    if (*(int *)(iVar1 + 0x7a38) != 0) {
      bVar22 = *(char *)((iVar5 * (iVar8 + -1 >> (local_4c & 0xff)) + local_50) * 0xc + iVar2 + 10)
               != '\0';
    }
    uVar14 = iVar9 >> (in_stack_00000018 & 0xff) & 1;
    iVar11 = *(int *)(iVar12 + 0x14);
    if ((uVar14 == 0) ||
       (iVar1 = in_stack_00000018 * 0xc4 + iVar11,
       *(int *)(iVar1 + (*(char *)(iVar3 + in_stack_00000018 + 8) + 0x10) * 4) !=
       *(int *)(iVar1 + (iVar17 + 0x10) * 4))) {
      uVar14 = iVar9 >> uVar18 & 1;
      if ((uVar14 == 0) ||
         (*(int *)(uVar18 * 0xc4 + iVar11 + (*(char *)(iVar3 + uVar18 + 8) + 0x10) * 4) !=
          *(int *)(in_stack_00000018 * 0xc4 + iVar11 + (iVar17 + 0x10) * 4))) {
        bVar23 = false;
        if (bVar22) {
          iVar1 = iVar8 + -1 >> (local_4c & 0xff);
          bVar22 = true;
          goto LAB_001c3fe4;
        }
LAB_001c44dc:
        local_48 = iVar8 + -1;
        iVar1 = FUN_001c28e0(param_1,local_50,iVar6,in_stack_00000018,&local_3c,in_stack_00000018,
                             iVar17);
        if ((iVar1 == 0) &&
           (uVar14 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c),
           iVar1 = FUN_001c28e0(param_1,iVar4 >> (uVar14 & 0xff),iVar8 >> (uVar14 & 0xff),uVar18,
                                &local_3c,in_stack_00000018,iVar17), iVar1 == 0)) {
          uVar14 = 0;
          uVar20 = 1;
          if (bVar23) {
            uVar14 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
            local_50 = iVar4 >> (uVar14 & 0xff);
            iVar1 = local_48 >> (uVar14 & 0xff);
            goto LAB_001c4060;
          }
        }
        else {
          uVar14 = 1;
          uVar20 = 1;
        }
      }
      else {
LAB_001c44ca:
        local_3c = *(undefined4 *)(iVar3 + uVar18 * 4);
        uVar20 = uVar14;
      }
    }
    else {
LAB_001c45f0:
      local_3c = *(undefined4 *)(iVar3 + in_stack_00000018 * 4);
      uVar20 = uVar14;
    }
  }
LAB_001c40b6:
  iVar1 = param_2 + param_4;
  iVar8 = param_3 + -1;
  if (local_7c != 0) {
    iVar11 = *(int *)(param_1 + 0xb4);
    if (*(char *)((iVar5 * (iVar8 >> (*(uint *)(iVar11 + 0x331c) & 0xff)) +
                  (iVar1 >> (*(uint *)(iVar11 + 0x331c) & 0xff))) * 0xc + iVar2 + 10) == '\0') {
      local_7c = 0;
    }
    else if (iVar1 < *(int *)(iVar11 + 0x3340)) {
      uVar7 = *(uint *)(iVar11 + 0x3318);
      iVar16 = param_3 >> (uVar7 & 0xff);
      iVar3 = iVar8 >> (uVar7 & 0xff);
      iVar6 = param_2 >> (uVar7 & 0xff);
      iVar9 = iVar1 >> (uVar7 & 0xff);
      bVar23 = SBORROW4(iVar6,iVar9);
      iVar12 = iVar6 - iVar9;
      bVar22 = iVar6 == iVar9;
      if (iVar6 <= iVar9) {
        bVar23 = SBORROW4(iVar16,iVar3);
        iVar12 = iVar16 - iVar3;
        bVar22 = iVar16 == iVar3;
      }
      if (bVar22 || iVar12 < 0 != bVar23) {
        uVar10 = *(uint *)(iVar11 + 0x3310);
        uVar7 = *(uint *)(iVar11 + 0x336c);
        iVar11 = *(int *)(*(int *)(param_1 + 0xb8) + 0x694);
        local_7c = (uint)(*(int *)(iVar11 + ((uVar7 + 2) * (iVar8 >> (uVar10 & 0xff) & uVar7) +
                                            (iVar1 >> (uVar10 & 0xff) & uVar7)) * 4) <=
                         *(int *)(iVar11 + ((uVar7 + 2) * (param_3 >> (uVar10 & 0xff) & uVar7) +
                                           (param_2 >> (uVar10 & 0xff) & uVar7)) * 4));
      }
      else {
        local_7c = 1;
      }
    }
    else {
      local_7c = 0;
    }
  }
  iVar11 = iVar1 + -1;
  if (local_78 == 0) {
LAB_001c434e:
    local_50 = local_78;
  }
  else {
    uVar7 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
    if (*(char *)((iVar5 * (iVar8 >> (uVar7 & 0xff)) + (iVar11 >> (uVar7 & 0xff))) * 0xc + iVar2 +
                 10) == '\0') {
      local_78 = 0;
      goto LAB_001c434e;
    }
    local_50 = 1;
  }
  if (local_74 == 0) {
LAB_001c4348:
    local_6c = local_74;
  }
  else {
    uVar7 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
    if (*(char *)((iVar5 * (iVar8 >> (uVar7 & 0xff)) + (iVar4 >> (uVar7 & 0xff))) * 0xc + iVar2 + 10
                 ) == '\0') {
      local_74 = 0;
      goto LAB_001c4348;
    }
    local_6c = 1;
  }
  if (local_7c == 0) {
LAB_001c4212:
    if (local_50 != 0) {
      uVar7 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
      iVar2 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
      iVar5 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3364) * (iVar8 >> (uVar7 & 0xff)) +
              (iVar11 >> (uVar7 & 0xff))) * 0xc + *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
      if ((((int)*(char *)(iVar5 + 10) >> (in_stack_00000018 & 0xff)) << 0x1f < 0) &&
         (iVar12 = in_stack_00000018 * 0xc4 + iVar2,
         *(int *)(iVar12 + (*(char *)(iVar5 + in_stack_00000018 + 8) + 0x10) * 4) ==
         *(int *)(iVar12 + (iVar17 + 0x10) * 4))) goto LAB_001c4352;
      if ((((int)*(char *)(iVar5 + 10) >> uVar18) << 0x1f < 0) &&
         (*(int *)(uVar18 * 0xc4 + iVar2 + (*(char *)(iVar5 + uVar18 + 8) + 0x10) * 4) ==
          *(int *)(in_stack_00000018 * 0xc4 + iVar2 + (iVar17 + 0x10) * 4))) goto LAB_001c43f4;
    }
    if (local_6c != 0) {
      uVar7 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
      iVar2 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
      iVar5 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3364) * (iVar8 >> (uVar7 & 0xff)) +
              (iVar4 >> (uVar7 & 0xff))) * 0xc + *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
      if ((((int)*(char *)(iVar5 + 10) >> (in_stack_00000018 & 0xff)) << 0x1f < 0) &&
         (iVar12 = in_stack_00000018 * 0xc4 + iVar2,
         *(int *)(iVar12 + (*(char *)(iVar5 + in_stack_00000018 + 8) + 0x10) * 4) ==
         *(int *)(iVar12 + (iVar17 + 0x10) * 4))) goto LAB_001c4352;
      if ((((int)*(char *)(iVar5 + 10) >> uVar18) << 0x1f < 0) &&
         (*(int *)(uVar18 * 0xc4 + iVar2 + (*(char *)(iVar5 + uVar18 + 8) + 0x10) * 4) ==
          *(int *)(in_stack_00000018 * 0xc4 + iVar2 + (iVar17 + 0x10) * 4))) goto LAB_001c43f4;
    }
    if (uVar20 == 0) goto LAB_001c4366;
    if (uVar14 == 0) {
LAB_001c430e:
      uVar14 = 0;
    }
    else {
      local_30 = CONCAT44(local_30._4_4_,local_3c);
    }
  }
  else {
    uVar7 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
    iVar2 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
    iVar5 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3364) * (iVar8 >> (uVar7 & 0xff)) +
            (iVar1 >> (uVar7 & 0xff))) * 0xc + *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
    if ((((int)*(char *)(iVar5 + 10) >> (in_stack_00000018 & 0xff)) << 0x1f < 0) &&
       (iVar12 = in_stack_00000018 * 0xc4 + iVar2,
       *(int *)(iVar12 + (*(char *)(iVar5 + in_stack_00000018 + 8) + 0x10) * 4) ==
       *(int *)(iVar12 + (iVar17 + 0x10) * 4))) {
LAB_001c4352:
      local_38 = *(undefined4 *)(iVar5 + in_stack_00000018 * 4);
    }
    else {
      if ((-1 < ((int)*(char *)(iVar5 + 10) >> uVar18) << 0x1f) ||
         (*(int *)(uVar18 * 0xc4 + iVar2 + (*(char *)(iVar5 + uVar18 + 8) + 0x10) * 4) !=
          *(int *)(in_stack_00000018 * 0xc4 + iVar2 + (iVar17 + 0x10) * 4))) goto LAB_001c4212;
LAB_001c43f4:
      local_38 = *(undefined4 *)(iVar5 + uVar18 * 4);
    }
    if (uVar20 == 0) {
      uVar14 = 1;
      local_3c = local_38;
LAB_001c4366:
      if (local_7c == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        iVar2 = FUN_001c28e0(param_1,iVar1 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),
                             in_stack_00000018,&local_38,in_stack_00000018,iVar17);
        if (iVar2 != 0) goto joined_r0x001c4404;
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        local_7c = FUN_001c28e0(param_1,iVar1 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),uVar18,
                                &local_38,in_stack_00000018,iVar17);
        uVar20 = (uint)(local_7c == 0);
        local_50 = local_50 & uVar20;
      }
      if (local_50 != 0) {
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        iVar1 = FUN_001c28e0(param_1,iVar11 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),
                             in_stack_00000018,&local_38,in_stack_00000018,iVar17);
        if (iVar1 != 0) goto joined_r0x001c4404;
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        local_7c = FUN_001c28e0(param_1,iVar11 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),uVar18,
                                &local_38,in_stack_00000018,iVar17);
        uVar20 = (uint)(local_7c == 0);
      }
      if ((local_6c & uVar20) != 0) {
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        iVar1 = FUN_001c28e0(param_1,iVar4 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),
                             in_stack_00000018,&local_38,in_stack_00000018,iVar17);
        if (iVar1 != 0) goto joined_r0x001c4404;
        uVar20 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
        local_7c = FUN_001c28e0(param_1,iVar4 >> (uVar20 & 0xff),iVar8 >> (uVar20 & 0xff),uVar18,
                                &local_38,in_stack_00000018,iVar17);
      }
      if (uVar14 != 0) {
        local_30 = CONCAT44(local_30._4_4_,local_3c);
        if (local_7c != 0) goto LAB_001c43b2;
LAB_001c44c4:
        uVar14 = 1;
        goto LAB_001c4312;
      }
      if (local_7c == 0) goto LAB_001c430e;
    }
    else {
joined_r0x001c4404:
      if (uVar14 != 0) {
        local_30._4_4_ = (undefined4)((ulonglong)local_30 >> 0x20);
        local_30 = CONCAT44(local_30._4_4_,local_3c);
LAB_001c43b2:
        if ((short)local_3c == (short)local_38) {
          if (local_3c._2_2_ == local_38._2_2_) goto LAB_001c44c4;
        }
        local_30 = CONCAT44(local_38,(undefined4)local_30);
        goto LAB_001c432e;
      }
    }
    uVar14 = 1;
    local_30 = CONCAT44(local_30._4_4_,local_38);
  }
LAB_001c4312:
  if ((*(char *)(param_1 + 0xbc7) != '\0' && in_stack_00000014 == uVar14) &&
     (iVar1 = FUN_001c2b48(param_1,param_2,param_3,param_4,param_5,iVar17,&local_34,
                           in_stack_00000018), iVar1 != 0)) {
    *(undefined4 *)((int)&local_30 + uVar14 * 4) = local_34;
  }
LAB_001c432e:
  *(undefined4 *)(in_stack_00000010 + in_stack_00000018 * 4) =
       *(undefined4 *)((int)&local_30 + in_stack_00000014 * 4);
  return;
}
