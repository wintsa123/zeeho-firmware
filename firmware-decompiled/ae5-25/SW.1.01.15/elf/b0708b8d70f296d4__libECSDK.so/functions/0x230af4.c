// 功能：实现 CRYPTO_xts128_encrypt：转换、编码或序列化数据；调用 HintPreloadData、CARRY4，操作全局量 LAB_00230c3a，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_xts128_encrypt
// 地址：0x230af4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
CRYPTO_xts128_encrypt
          (undefined4 *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint *puVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  uint *local_60;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];

  if (param_5 < 0x10) {
    return 0xffffffff;
  }
  local_3c = param_2[3];
  local_48 = *param_2;
  local_40 = param_2[2];
  local_44 = param_2[1];
  (*(code *)param_1[3])(&local_48,&local_48,param_1[1]);
  if ((param_6 == 0) && ((param_5 & 0xf) != 0)) {
    param_5 = param_5 - 0x10;
    local_60 = param_4;
    if (param_5 < 0x10) goto LAB_00230c3a;
  }
  do {
    puVar5 = param_4;
    puVar4 = param_3;
    local_60 = puVar5 + 4;
    param_3 = puVar4 + 4;
    HintPreloadData(puVar4 + 0xc);
    local_38 = local_48 ^ *puVar4;
    local_34 = local_44 ^ puVar4[1];
    local_2c = local_3c ^ puVar4[3];
    local_30 = local_40 ^ puVar4[2];
    (*(code *)param_1[2])(&local_38,&local_38,*param_1);
    uVar8 = local_30 ^ local_40;
    uVar7 = local_38 ^ local_48;
    uVar9 = local_34 ^ local_44;
    uVar10 = local_2c ^ local_3c;
    local_34 = uVar9;
    local_30 = uVar8;
    local_2c = uVar10;
    puVar5[3] = uVar10;
    *puVar5 = uVar7;
    puVar5[2] = uVar8;
    param_5 = param_5 - 0x10;
    puVar5[1] = uVar9;
    if (param_5 == 0) {
      return 0;
    }
    uVar2 = local_44 * 2 + (uint)CARRY4(local_48,local_48);
    bVar11 = CARRY4(local_40,local_40);
    local_40 = local_40 * 2 | local_44 >> 0x1f;
    uVar1 = (int)local_3c >> 0x1f;
    local_3c = local_3c * 2 + (uint)bVar11;
    local_48 = uVar1 & 0x87 ^ local_48 * 2;
    local_44 = uVar2;
    param_4 = local_60;
  } while (0xf < param_5);
  if (param_6 != 0) {
    if (param_5 < 6 || local_60 < puVar4 + 5 && param_3 < puVar5 + 5) {
      local_38._0_1_ = (undefined1)uVar7;
      uVar1 = *param_3;
      *(undefined1 *)local_60 = (undefined1)local_38;
      local_38._1_3_ = (undefined3)(uVar7 >> 8);
      local_38 = CONCAT31(local_38._1_3_,(char)uVar1);
      if (param_5 != 1) {
        local_38._1_1_ = (undefined1)(uVar7 >> 8);
        uVar3 = *(undefined1 *)((int)puVar4 + 0x11);
        *(undefined1 *)((int)puVar5 + 0x11) = local_38._1_1_;
        local_38._2_2_ = (undefined2)(uVar7 >> 0x10);
        local_38._0_2_ = CONCAT11(uVar3,(char)uVar1);
        if (param_5 != 2) {
          local_38._2_1_ = (undefined1)(uVar7 >> 0x10);
          uVar3 = *(undefined1 *)((int)puVar4 + 0x12);
          *(undefined1 *)((int)puVar5 + 0x12) = local_38._2_1_;
          local_38._3_1_ = (undefined1)(uVar7 >> 0x18);
          local_38._0_3_ = CONCAT12(uVar3,(undefined2)local_38);
          if (param_5 != 3) {
            uVar3 = *(undefined1 *)((int)puVar4 + 0x13);
            *(undefined1 *)((int)puVar5 + 0x13) = local_38._3_1_;
            local_38 = CONCAT13(uVar3,(undefined3)local_38);
            if (param_5 != 4) {
              local_34._0_1_ = (undefined1)uVar9;
              uVar7 = puVar4[5];
              *(undefined1 *)(puVar5 + 5) = (undefined1)local_34;
              local_34._1_3_ = (undefined3)(uVar9 >> 8);
              local_34 = CONCAT31(local_34._1_3_,(char)uVar7);
              if (5 < param_5) {
                local_34._1_1_ = (undefined1)(uVar9 >> 8);
                uVar3 = *(undefined1 *)((int)puVar4 + 0x15);
                *(undefined1 *)((int)puVar5 + 0x15) = local_34._1_1_;
                local_34._2_2_ = (undefined2)(uVar9 >> 0x10);
                local_34._0_2_ = CONCAT11(uVar3,(char)uVar7);
                if (6 < param_5) {
                  local_34._2_1_ = (undefined1)(uVar9 >> 0x10);
                  uVar3 = *(undefined1 *)((int)puVar4 + 0x16);
                  *(undefined1 *)((int)puVar5 + 0x16) = local_34._2_1_;
                  local_34._3_1_ = (undefined1)(uVar9 >> 0x18);
                  local_34._0_3_ = CONCAT12(uVar3,(undefined2)local_34);
                  if (param_5 != 7) {
                    uVar3 = *(undefined1 *)((int)puVar4 + 0x17);
                    *(undefined1 *)((int)puVar5 + 0x17) = local_34._3_1_;
                    local_34 = CONCAT13(uVar3,(undefined3)local_34);
                    if (param_5 != 8) {
                      local_30._0_1_ = (undefined1)uVar8;
                      uVar7 = puVar4[6];
                      *(undefined1 *)(puVar5 + 6) = (undefined1)local_30;
                      local_30._1_3_ = (undefined3)(uVar8 >> 8);
                      local_30 = CONCAT31(local_30._1_3_,(char)uVar7);
                      if (param_5 != 9) {
                        local_30._1_1_ = (undefined1)(uVar8 >> 8);
                        uVar3 = *(undefined1 *)((int)puVar4 + 0x19);
                        *(undefined1 *)((int)puVar5 + 0x19) = local_30._1_1_;
                        local_30._2_2_ = (undefined2)(uVar8 >> 0x10);
                        local_30._0_2_ = CONCAT11(uVar3,(char)uVar7);
                        if (param_5 != 10) {
                          local_30._2_1_ = (undefined1)(uVar8 >> 0x10);
                          uVar3 = *(undefined1 *)((int)puVar4 + 0x1a);
                          *(undefined1 *)((int)puVar5 + 0x1a) = local_30._2_1_;
                          local_30._3_1_ = (undefined1)(uVar8 >> 0x18);
                          local_30._0_3_ = CONCAT12(uVar3,(undefined2)local_30);
                          if (param_5 != 0xb) {
                            uVar3 = *(undefined1 *)((int)puVar4 + 0x1b);
                            *(undefined1 *)((int)puVar5 + 0x1b) = local_30._3_1_;
                            local_30 = CONCAT13(uVar3,(undefined3)local_30);
                            if (param_5 != 0xc) {
                              local_2c._0_1_ = (undefined1)uVar10;
                              uVar7 = puVar4[7];
                              *(undefined1 *)(puVar5 + 7) = (undefined1)local_2c;
                              local_2c._1_3_ = (undefined3)(uVar10 >> 8);
                              local_2c = CONCAT31(local_2c._1_3_,(char)uVar7);
                              if (param_5 != 0xd) {
                                local_2c._1_1_ = (undefined1)(uVar10 >> 8);
                                uVar3 = *(undefined1 *)((int)puVar4 + 0x1d);
                                *(undefined1 *)((int)puVar5 + 0x1d) = local_2c._1_1_;
                                local_2c._2_2_ = (undefined2)(uVar10 >> 0x10);
                                local_2c._0_2_ = CONCAT11(uVar3,(char)uVar7);
                                if (param_5 == 0xf) {
                                  local_2c._2_1_ = (undefined1)(uVar10 >> 0x10);
                                  uVar3 = local_2c._2_1_;
                                  local_2c._3_1_ = (undefined1)(uVar10 >> 0x18);
                                  local_2c._0_3_ =
                                       CONCAT12(*(undefined1 *)((int)puVar4 + 0x1e),
                                                (undefined2)local_2c);
                                  *(undefined1 *)((int)puVar5 + 0x1e) = uVar3;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      local_38 = *param_3;
      *local_60 = uVar7;
      if (param_5 >> 2 != 1) {
        local_34 = puVar4[5];
        puVar5[5] = uVar9;
        if (param_5 >> 2 == 3) {
          local_30 = puVar4[6];
          puVar5[6] = uVar8;
        }
      }
      uVar7 = param_5 & 0xfffffffc;
      if (param_5 != uVar7) {
        uVar8 = uVar7 + 1;
        uVar3 = auStack_28[uVar7 - 0x10];
        auStack_28[uVar7 - 0x10] = *(undefined1 *)((int)param_3 + uVar7);
        *(undefined1 *)((int)local_60 + uVar7) = uVar3;
        if (uVar8 < param_5) {
          cVar6 = (char)auStack_28 + (char)uVar8;
          uVar9 = uVar7 + 2;
          uVar3 = auStack_28[uVar7 - 0xf];
          auStack_28[uVar7 - 0xf] = *(undefined1 *)((int)param_3 + uVar8);
          *(undefined1 *)((int)local_60 + uVar8) = uVar3;
          if (uVar9 < param_5) {
            cVar6 = auStack_28[uVar7 - 0xe];
            auStack_28[uVar7 - 0xe] = *(undefined1 *)((int)param_3 + uVar9);
          }
          if (uVar9 < param_5) {
            *(char *)((int)local_60 + uVar9) = cVar6;
          }
        }
      }
    }
    local_30 = local_40 ^ local_30;
    local_2c = local_2c ^ local_3c;
    local_38 = local_38 ^ local_48;
    local_34 = local_34 ^ uVar2;
    (*(code *)param_1[2])(&local_38,&local_38,*param_1);
    *puVar5 = local_38 ^ local_48;
    puVar5[1] = local_44 ^ local_34;
    puVar5[2] = local_30 ^ local_40;
    puVar5[3] = local_3c ^ local_2c;
    return 0;
  }
LAB_00230c3a:
  uVar7 = local_44 * 2 + (uint)CARRY4(local_48,local_48);
  uVar10 = local_40 * 2 | local_44 >> 0x1f;
  uVar9 = local_3c * 2 + (uint)CARRY4(local_40,local_40);
  uVar8 = (int)local_3c >> 0x1f & 0x87U ^ local_48 * 2;
  local_38 = *param_3 ^ uVar8;
  local_34 = param_3[1] ^ uVar7;
  local_30 = param_3[2] ^ uVar10;
  local_2c = param_3[3] ^ uVar9;
  (*(code *)param_1[2])(&local_38,&local_38,*param_1);
  uVar8 = uVar8 ^ local_38;
  uVar7 = local_34 ^ uVar7;
  uVar9 = local_2c ^ uVar9;
  uVar10 = uVar10 ^ local_30;
  local_34 = uVar7;
  local_30 = uVar10;
  local_2c = uVar9;
  local_38 = uVar8;
  if (param_5 != 0) {
    bVar12 = param_3 + 4 <= local_60 + 5;
    bVar11 = local_60 + 5 == param_3 + 4;
    if (bVar12 && !bVar11) {
      bVar12 = local_60 + 4 <= param_3 + 5;
      bVar11 = param_3 + 5 == local_60 + 4;
    }
    if (5 < param_5 && (!bVar12 || bVar11)) {
      uVar9 = param_5 >> 2;
      local_38 = param_3[4];
      local_60[4] = uVar8;
      if (uVar9 != 1) {
        local_34 = param_3[5];
        local_60[5] = uVar7;
        if (uVar9 == 3) {
          uVar7 = param_3[6];
        }
        if (uVar9 == 3) {
          local_60[6] = uVar10;
          local_30 = uVar7;
        }
      }
      uVar7 = param_5 & 0xfffffffc;
      if (uVar7 != param_5) {
        uVar3 = auStack_28[uVar7 - 0x10];
        auStack_28[uVar7 - 0x10] = *(undefined1 *)((int)param_3 + uVar7 + 0x10);
        *(undefined1 *)((int)local_60 + uVar7 + 0x10) = uVar3;
        if (uVar7 + 1 < param_5) {
          uVar3 = auStack_28[uVar7 - 0xf];
          auStack_28[uVar7 - 0xf] = *(undefined1 *)((int)param_3 + uVar7 + 0x11);
          *(undefined1 *)((int)local_60 + uVar7 + 0x11) = uVar3;
          bVar11 = uVar7 + 2 < param_5;
          uVar8 = uVar7;
          if (bVar11) {
            uVar8 = uVar7 + 0x12;
            param_5 = (uint)(byte)auStack_28[uVar7 - 0xe];
            auStack_28[uVar7 - 0xe] = *(undefined1 *)((int)param_3 + uVar8);
          }
          if (bVar11) {
            *(char *)((int)local_60 + uVar8) = (char)param_5;
          }
        }
      }
    }
    else {
      local_38._0_1_ = (undefined1)uVar8;
      uVar1 = param_3[4];
      *(undefined1 *)(local_60 + 4) = (undefined1)local_38;
      local_38._1_3_ = (undefined3)(uVar8 >> 8);
      local_38 = CONCAT31(local_38._1_3_,(char)uVar1);
      if (param_5 != 1) {
        local_38._1_1_ = (undefined1)(uVar8 >> 8);
        uVar3 = *(undefined1 *)((int)param_3 + 0x11);
        *(undefined1 *)((int)local_60 + 0x11) = local_38._1_1_;
        local_38._2_2_ = (undefined2)(uVar8 >> 0x10);
        local_38._0_2_ = CONCAT11(uVar3,(char)uVar1);
        if (param_5 != 2) {
          local_38._2_1_ = (undefined1)(uVar8 >> 0x10);
          uVar3 = *(undefined1 *)((int)param_3 + 0x12);
          *(undefined1 *)((int)local_60 + 0x12) = local_38._2_1_;
          local_38._3_1_ = (undefined1)(uVar8 >> 0x18);
          local_38._0_3_ = CONCAT12(uVar3,(undefined2)local_38);
          if (param_5 != 3) {
            uVar3 = *(undefined1 *)((int)param_3 + 0x13);
            *(undefined1 *)((int)local_60 + 0x13) = local_38._3_1_;
            local_38 = CONCAT13(uVar3,(undefined3)local_38);
            if (param_5 != 4) {
              local_34._0_1_ = (undefined1)uVar7;
              uVar8 = param_3[5];
              *(undefined1 *)(local_60 + 5) = (undefined1)local_34;
              local_34._1_3_ = (undefined3)(uVar7 >> 8);
              local_34 = CONCAT31(local_34._1_3_,(char)uVar8);
              if (5 < param_5) {
                local_34._1_1_ = (undefined1)(uVar7 >> 8);
                uVar3 = *(undefined1 *)((int)param_3 + 0x15);
                *(undefined1 *)((int)local_60 + 0x15) = local_34._1_1_;
                local_34._2_2_ = (undefined2)(uVar7 >> 0x10);
                local_34._0_2_ = CONCAT11(uVar3,(char)uVar8);
                if (6 < param_5) {
                  local_34._2_1_ = (undefined1)(uVar7 >> 0x10);
                  uVar3 = *(undefined1 *)((int)param_3 + 0x16);
                  *(undefined1 *)((int)local_60 + 0x16) = local_34._2_1_;
                  local_34._3_1_ = (undefined1)(uVar7 >> 0x18);
                  local_34._0_3_ = CONCAT12(uVar3,(undefined2)local_34);
                  if (param_5 != 7) {
                    uVar3 = *(undefined1 *)((int)param_3 + 0x17);
                    *(undefined1 *)((int)local_60 + 0x17) = local_34._3_1_;
                    local_34 = CONCAT13(uVar3,(undefined3)local_34);
                    if (param_5 != 8) {
                      local_30._0_1_ = (undefined1)uVar10;
                      uVar7 = param_3[6];
                      *(undefined1 *)(local_60 + 6) = (undefined1)local_30;
                      local_30._1_3_ = (undefined3)(uVar10 >> 8);
                      local_30 = CONCAT31(local_30._1_3_,(char)uVar7);
                      if (param_5 != 9) {
                        local_30._1_1_ = (undefined1)(uVar10 >> 8);
                        uVar3 = *(undefined1 *)((int)param_3 + 0x19);
                        *(undefined1 *)((int)local_60 + 0x19) = local_30._1_1_;
                        local_30._2_2_ = (undefined2)(uVar10 >> 0x10);
                        local_30._0_2_ = CONCAT11(uVar3,(char)uVar7);
                        if (param_5 != 10) {
                          local_30._2_1_ = (undefined1)(uVar10 >> 0x10);
                          uVar3 = *(undefined1 *)((int)param_3 + 0x1a);
                          *(undefined1 *)((int)local_60 + 0x1a) = local_30._2_1_;
                          local_30._3_1_ = (undefined1)(uVar10 >> 0x18);
                          local_30._0_3_ = CONCAT12(uVar3,(undefined2)local_30);
                          if (param_5 != 0xb) {
                            uVar3 = *(undefined1 *)((int)param_3 + 0x1b);
                            *(undefined1 *)((int)local_60 + 0x1b) = local_30._3_1_;
                            local_30 = CONCAT13(uVar3,(undefined3)local_30);
                            if (param_5 != 0xc) {
                              local_2c._0_1_ = (undefined1)uVar9;
                              uVar7 = param_3[7];
                              *(undefined1 *)(local_60 + 7) = (undefined1)local_2c;
                              local_2c._1_3_ = (undefined3)(uVar9 >> 8);
                              local_2c = CONCAT31(local_2c._1_3_,(char)uVar7);
                              if (param_5 != 0xd) {
                                local_2c._1_1_ = (undefined1)(uVar9 >> 8);
                                uVar3 = *(undefined1 *)((int)param_3 + 0x1d);
                                *(undefined1 *)((int)local_60 + 0x1d) = local_2c._1_1_;
                                local_2c._2_2_ = (undefined2)(uVar9 >> 0x10);
                                local_2c._0_2_ = CONCAT11(uVar3,(char)uVar7);
                                if (param_5 == 0xf) {
                                  local_2c._2_1_ = (undefined1)(uVar9 >> 0x10);
                                  uVar3 = local_2c._2_1_;
                                  local_2c._3_1_ = (undefined1)(uVar9 >> 0x18);
                                  local_2c._0_3_ =
                                       CONCAT12(*(undefined1 *)((int)param_3 + 0x1e),
                                                (undefined2)local_2c);
                                  *(undefined1 *)((int)local_60 + 0x1e) = uVar3;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_38 = local_38 ^ local_48;
  local_2c = local_2c ^ local_3c;
  local_34 = local_34 ^ local_44;
  local_30 = local_30 ^ local_40;
  (*(code *)param_1[2])(&local_38,&local_38,*param_1);
  local_34 = local_34 ^ local_44;
  local_38 = local_48 ^ local_38;
  local_30 = local_30 ^ local_40;
  local_2c = local_2c ^ local_3c;
  *local_60 = local_38;
  local_60[1] = local_34;
  local_60[2] = local_30;
  local_60[3] = local_2c;
  return 0;
}
