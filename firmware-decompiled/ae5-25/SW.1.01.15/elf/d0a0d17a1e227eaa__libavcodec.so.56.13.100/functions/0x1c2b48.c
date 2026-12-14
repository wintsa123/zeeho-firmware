// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4、FUN_001ccd04、FUN_001c2a28，操作全局量 LAB_001c31b4、LAB_001c2b9a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c2b48
// 地址：0x1c2b48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001c2b48(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                undefined4 *param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar14 = *(int *)(*(int *)(param_1 + 0xda0) + 0x24);
  if (iVar14 == 0) {
    *param_7 = 0;
    return 0;
  }
  iVar15 = *(int *)(iVar14 + 0x10);
  if (iVar15 == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0xb4);
  uVar12 = *(undefined4 *)(iVar14 + 0x20);
  iVar2 = *(int *)(iVar8 + 0x3364);
  uVar5 = param_3 + param_5;
  uVar3 = local_2c;
  if (((param_3 >> (*(uint *)(iVar8 + 0x3318) & 0xff) ==
        (int)uVar5 >> (*(uint *)(iVar8 + 0x3318) & 0xff)) && ((int)uVar5 < *(int *)(iVar8 + 0x3344))
      ) && (param_2 + param_4 < *(int *)(iVar8 + 0x3340))) {
    uVar13 = param_2 + param_4 & 0xfffffff0;
    if (*(char *)(param_1 + 0x8c) == '\x01') {
      FUN_002c23b4(iVar14 + 4,uVar5 & 0xfffffff0,0);
      iVar8 = *(int *)(param_1 + 0xb4);
    }
    puVar11 = &local_34;
    puVar16 = (undefined4 *)
              ((iVar2 * ((int)(uVar5 & 0xfffffff0) >> (*(uint *)(iVar8 + 0x331c) & 0xff)) +
               ((int)uVar13 >> (*(uint *)(iVar8 + 0x331c) & 0xff))) * 0xc + iVar15);
    uVar4 = *puVar16;
    uVar10 = puVar16[1];
    uVar3 = puVar16[2];
    uVar6 = FUN_001ccd04(param_1,iVar14,uVar13);
    local_2c._2_1_ = (char)((uint)uVar3 >> 0x10);
    iVar8 = (int)local_2c._2_1_;
    local_34 = uVar4;
    uStack_30 = uVar10;
    if (iVar8 != 0) {
      iVar7 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
      local_2c._1_1_ = (char)((uint)uVar3 >> 8);
      local_2c = uVar3;
      if (iVar8 << 0x1f < 0) {
        local_2c._0_1_ = (char)uVar3;
        if (iVar8 == 1) {
          uVar4 = *(undefined4 *)(param_1 + 0x16a4);
          uVar3 = 0;
          puVar16 = &local_34;
          goto LAB_001c31b4;
        }
        if (iVar8 != 3) goto LAB_001c2b9a;
        iVar8 = *(int *)(iVar7 + 0xc0);
        if (iVar8 < 1) {
          iVar8 = *(int *)(iVar7 + 0x184);
          if (0 < iVar8) {
            bVar1 = false;
            iVar17 = *(int *)(param_1 + 0x16a4);
            goto LAB_001c2d86;
          }
          iVar17 = *(int *)(param_1 + 0x16a4);
LAB_001c2e4a:
          if (param_8 != 0) goto LAB_001c310a;
          iVar8 = (int)(char)local_2c;
          iVar8 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)&local_34 + 2,uVar12,iVar17,
                               iVar7,0,param_6,uVar6,0,iVar8);
        }
        else {
          iVar17 = *(int *)(param_1 + 0x16a4);
          if ((iVar17 < *(int *)(iVar7 + 0x40)) ||
             ((iVar8 != 1 &&
              ((iVar17 < *(int *)(iVar7 + 0x44) ||
               ((iVar8 != 2 &&
                ((iVar17 < *(int *)(iVar7 + 0x48) ||
                 ((iVar8 != 3 &&
                  ((iVar17 < *(int *)(iVar7 + 0x4c) ||
                   ((iVar8 != 4 &&
                    ((iVar17 < *(int *)(iVar7 + 0x50) ||
                     ((iVar8 != 5 &&
                      ((iVar17 < *(int *)(iVar7 + 0x54) ||
                       ((iVar8 != 6 &&
                        ((iVar17 < *(int *)(iVar7 + 0x58) ||
                         ((iVar8 != 7 &&
                          ((iVar17 < *(int *)(iVar7 + 0x5c) ||
                           ((iVar8 != 8 &&
                            ((iVar17 < *(int *)(iVar7 + 0x60) ||
                             ((iVar8 != 9 &&
                              ((iVar17 < *(int *)(iVar7 + 100) ||
                               ((iVar8 != 10 &&
                                ((iVar17 < *(int *)(iVar7 + 0x68) ||
                                 ((iVar8 != 0xb &&
                                  ((iVar17 < *(int *)(iVar7 + 0x6c) ||
                                   ((iVar8 != 0xc &&
                                    ((iVar17 < *(int *)(iVar7 + 0x70) ||
                                     ((iVar8 != 0xd &&
                                      ((iVar17 < *(int *)(iVar7 + 0x74) ||
                                       ((iVar8 != 0xe &&
                                        ((iVar17 < *(int *)(iVar7 + 0x78) ||
                                         ((iVar8 != 0xf && (iVar17 < *(int *)(iVar7 + 0x7c))))))))))
                                      ))))))))))))))))))))))))))))))))))))))))))))))))))) {
            iVar8 = *(int *)(iVar7 + 0x184);
            if (0 < iVar8) {
              bVar1 = true;
              goto LAB_001c2d86;
            }
          }
          else {
            iVar8 = *(int *)(iVar7 + 0x184);
            if (iVar8 < 1) goto LAB_001c2e4a;
            bVar1 = false;
LAB_001c2d86:
            if ((*(int *)(iVar7 + 0x104) <= iVar17) &&
               (((iVar8 == 1 ||
                 ((*(int *)(iVar7 + 0x108) <= iVar17 &&
                  ((iVar8 == 2 ||
                   ((*(int *)(iVar7 + 0x10c) <= iVar17 &&
                    ((iVar8 == 3 ||
                     ((*(int *)(iVar7 + 0x110) <= iVar17 &&
                      ((iVar8 == 4 ||
                       ((*(int *)(iVar7 + 0x114) <= iVar17 &&
                        ((iVar8 == 5 ||
                         ((*(int *)(iVar7 + 0x118) <= iVar17 &&
                          ((iVar8 == 6 ||
                           ((*(int *)(iVar7 + 0x11c) <= iVar17 &&
                            ((iVar8 == 7 ||
                             ((*(int *)(iVar7 + 0x120) <= iVar17 &&
                              ((iVar8 == 8 ||
                               ((*(int *)(iVar7 + 0x124) <= iVar17 &&
                                ((iVar8 == 9 ||
                                 ((*(int *)(iVar7 + 0x128) <= iVar17 &&
                                  ((iVar8 == 10 ||
                                   ((*(int *)(iVar7 + 300) <= iVar17 &&
                                    ((iVar8 == 0xb ||
                                     ((*(int *)(iVar7 + 0x130) <= iVar17 &&
                                      ((iVar8 == 0xc ||
                                       ((*(int *)(iVar7 + 0x134) <= iVar17 &&
                                        ((iVar8 == 0xd ||
                                         ((*(int *)(iVar7 + 0x138) <= iVar17 &&
                                          ((iVar8 == 0xe ||
                                           ((*(int *)(iVar7 + 0x13c) <= iVar17 &&
                                            ((iVar8 == 0xf || (*(int *)(iVar7 + 0x140) <= iVar17))))
                                           )))))))))))))))))))))))))))))))))))))))))))))))))))))) &&
                (!bVar1)))) goto LAB_001c2e4a;
          }
          if (*(char *)(param_1 + 0xbd7) == '\x01') {
            puVar16 = &local_34;
            uVar3 = 0;
            local_2c._1_1_ = (char)local_2c;
          }
          else {
LAB_001c310a:
            puVar16 = &uStack_30;
            uVar3 = 1;
            puVar11 = &uStack_30;
          }
          iVar8 = (int)local_2c._1_1_;
          iVar8 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)puVar16 + 2,uVar12,iVar17,iVar7
                               ,param_8,param_6,uVar6,uVar3,iVar8);
        }
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x16a4);
        puVar16 = &uStack_30;
        uVar3 = 1;
        puVar11 = &uStack_30;
        local_2c._0_1_ = local_2c._1_1_;
LAB_001c31b4:
        iVar8 = (int)(char)local_2c;
        iVar8 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)puVar16 + 2,uVar12,uVar4,iVar7,
                             param_8,param_6,uVar6,uVar3,iVar8);
      }
      uVar3 = local_2c;
      if (iVar8 != 0) {
        return iVar8;
      }
    }
  }
LAB_001c2b9a:
  local_2c = uVar3;
  puVar11 = &local_34;
  uVar13 = param_2 + (param_4 >> 1) & 0xfffffff0;
  uVar5 = param_3 + (param_5 >> 1) & 0xfffffff0;
  if (*(char *)(param_1 + 0x8c) == '\x01') {
    FUN_002c23b4(iVar14 + 4,uVar5,0);
  }
  uVar9 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
  puVar16 = (undefined4 *)
            ((iVar2 * ((int)uVar5 >> (uVar9 & 0xff)) + ((int)uVar13 >> (uVar9 & 0xff))) * 0xc +
            iVar15);
  uVar3 = *puVar16;
  uVar6 = puVar16[1];
  uVar10 = puVar16[2];
  uVar4 = FUN_001ccd04(param_1,iVar14,uVar13,uVar5);
  local_2c._2_1_ = (char)((uint)uVar10 >> 0x10);
  iVar14 = (int)local_2c._2_1_;
  if (iVar14 == 0) {
    return 0;
  }
  iVar15 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
  local_2c._1_1_ = (char)((uint)uVar10 >> 8);
  local_34 = uVar3;
  uStack_30 = uVar6;
  local_2c = uVar10;
  if (-1 < iVar14 << 0x1f) {
    iVar14 = (int)local_2c._1_1_;
    iVar14 = FUN_001c2a28(param_7,(int)param_7 + 2,&uStack_30,(int)&uStack_30 + 2,uVar12,
                          *(undefined4 *)(param_1 + 0x16a4),iVar15,param_8,param_6,uVar4,1,iVar14);
    return iVar14;
  }
  local_2c._0_1_ = (char)uVar10;
  if (iVar14 == 1) {
    iVar14 = (int)(char)local_2c;
    iVar14 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)&local_34 + 2,uVar12,
                          *(undefined4 *)(param_1 + 0x16a4),iVar15,param_8,param_6,uVar4,0,iVar14);
    return iVar14;
  }
  if (iVar14 != 3) {
    return 0;
  }
  iVar14 = *(int *)(iVar15 + 0xc0);
  if (iVar14 < 1) {
    iVar14 = *(int *)(iVar15 + 0x184);
    if (0 < iVar14) {
      bVar1 = false;
      iVar2 = *(int *)(param_1 + 0x16a4);
      goto LAB_001c2f76;
    }
    iVar2 = *(int *)(param_1 + 0x16a4);
LAB_001c3020:
    if (param_8 == 0) {
      iVar14 = (int)(char)local_2c;
      iVar14 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)&local_34 + 2,uVar12,iVar2,iVar15,
                            0,param_6,uVar4,0,iVar14);
      return iVar14;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x16a4);
    if ((iVar2 < *(int *)(iVar15 + 0x40)) ||
       ((iVar14 != 1 &&
        ((iVar2 < *(int *)(iVar15 + 0x44) ||
         ((iVar14 != 2 &&
          ((iVar2 < *(int *)(iVar15 + 0x48) ||
           ((iVar14 != 3 &&
            ((iVar2 < *(int *)(iVar15 + 0x4c) ||
             ((iVar14 != 4 &&
              ((iVar2 < *(int *)(iVar15 + 0x50) ||
               ((iVar14 != 5 &&
                ((iVar2 < *(int *)(iVar15 + 0x54) ||
                 ((iVar14 != 6 &&
                  ((iVar2 < *(int *)(iVar15 + 0x58) ||
                   ((iVar14 != 7 &&
                    ((iVar2 < *(int *)(iVar15 + 0x5c) ||
                     ((iVar14 != 8 &&
                      ((iVar2 < *(int *)(iVar15 + 0x60) ||
                       ((iVar14 != 9 &&
                        ((iVar2 < *(int *)(iVar15 + 100) ||
                         ((iVar14 != 10 &&
                          ((iVar2 < *(int *)(iVar15 + 0x68) ||
                           ((iVar14 != 0xb &&
                            ((iVar2 < *(int *)(iVar15 + 0x6c) ||
                             ((iVar14 != 0xc &&
                              ((iVar2 < *(int *)(iVar15 + 0x70) ||
                               ((iVar14 != 0xd &&
                                ((iVar2 < *(int *)(iVar15 + 0x74) ||
                                 ((iVar14 != 0xe &&
                                  ((iVar2 < *(int *)(iVar15 + 0x78) ||
                                   ((iVar14 != 0xf && (iVar2 < *(int *)(iVar15 + 0x7c)))))))))))))))
                             )))))))))))))))))))))))))))))))))))))))))))))) {
      iVar14 = *(int *)(iVar15 + 0x184);
      if (0 < iVar14) {
        bVar1 = true;
        goto LAB_001c2f76;
      }
    }
    else {
      iVar14 = *(int *)(iVar15 + 0x184);
      if (iVar14 < 1) goto LAB_001c3020;
      bVar1 = false;
LAB_001c2f76:
      if (((*(int *)(iVar15 + 0x104) <= iVar2) &&
          ((iVar14 == 1 ||
           ((*(int *)(iVar15 + 0x108) <= iVar2 &&
            ((iVar14 == 2 ||
             ((*(int *)(iVar15 + 0x10c) <= iVar2 &&
              ((iVar14 == 3 ||
               ((*(int *)(iVar15 + 0x110) <= iVar2 &&
                ((iVar14 == 4 ||
                 ((*(int *)(iVar15 + 0x114) <= iVar2 &&
                  ((iVar14 == 5 ||
                   ((*(int *)(iVar15 + 0x118) <= iVar2 &&
                    ((iVar14 == 6 ||
                     ((*(int *)(iVar15 + 0x11c) <= iVar2 &&
                      ((iVar14 == 7 ||
                       ((*(int *)(iVar15 + 0x120) <= iVar2 &&
                        ((iVar14 == 8 ||
                         ((*(int *)(iVar15 + 0x124) <= iVar2 &&
                          ((iVar14 == 9 ||
                           ((*(int *)(iVar15 + 0x128) <= iVar2 &&
                            ((iVar14 == 10 ||
                             ((*(int *)(iVar15 + 300) <= iVar2 &&
                              ((iVar14 == 0xb ||
                               ((*(int *)(iVar15 + 0x130) <= iVar2 &&
                                ((iVar14 == 0xc ||
                                 ((*(int *)(iVar15 + 0x134) <= iVar2 &&
                                  ((iVar14 == 0xd ||
                                   ((*(int *)(iVar15 + 0x138) <= iVar2 &&
                                    ((iVar14 == 0xe ||
                                     ((*(int *)(iVar15 + 0x13c) <= iVar2 &&
                                      ((iVar14 == 0xf || (*(int *)(iVar15 + 0x140) <= iVar2)))))))))
                                   ))))))))))))))))))))))))))))))))))))))))))))))))))) && (!bVar1))
      goto LAB_001c3020;
    }
    if (*(char *)(param_1 + 0xbd7) == '\x01') {
      uVar3 = 0;
      puVar16 = &local_34;
      local_2c._1_1_ = (char)local_2c;
      goto LAB_001c30d6;
    }
  }
  uVar3 = 1;
  puVar16 = &uStack_30;
  puVar11 = &uStack_30;
LAB_001c30d6:
  iVar14 = (int)local_2c._1_1_;
  iVar14 = FUN_001c2a28(param_7,(int)param_7 + 2,puVar11,(int)puVar16 + 2,uVar12,iVar2,iVar15,
                        param_8,param_6,uVar4,uVar3,iVar14);
  return iVar14;
}
