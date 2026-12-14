// 功能：实现 CRYPTO_xts128_encrypt：转换、编码或序列化数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_xts128_encrypt
// 地址：0x11fb34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_xts128_encrypt
          (undefined4 *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *local_8c;
  uint *local_88;
  uint local_84;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_84 = param_5;
  if (param_5 < 0x10) {
    return 0xffffffff;
  }
  local_40 = param_2[2];
  local_48 = *param_2;
  uStack_3c = param_2[3];
  uStack_44 = param_2[1];
  (*(code *)param_1[3])(&local_48,&local_48,param_1[1]);
  if (((param_6 == 0) && ((param_5 & 0xf) != 0)) && (local_84 = param_5 - 0x10, local_84 < 0x10)) {
    local_8c = param_3;
    local_88 = param_4;
  }
  else {
    do {
      puVar3 = param_4;
      puVar2 = param_3;
      local_88 = puVar3 + 4;
      local_8c = puVar2 + 4;
      local_38 = *puVar2 ^ local_48;
      uStack_34 = puVar2[1] ^ uStack_44;
      local_30 = puVar2[2] ^ local_40;
      uStack_2c = puVar2[3] ^ uStack_3c;
      (*(code *)param_1[2])(&local_38,&local_38,*param_1);
      local_84 = local_84 - 0x10;
      uVar6 = local_38 ^ local_48;
      uVar8 = uStack_34 ^ uStack_44;
      uVar10 = local_30 ^ local_40;
      uVar7 = uStack_2c ^ uStack_3c;
      *puVar3 = uVar6;
      puVar3[1] = uVar8;
      puVar3[2] = uVar10;
      puVar3[3] = uVar7;
      if (local_84 == 0) {
        return 0;
      }
      uVar1 = uStack_3c * 2 + (uint)CARRY4(local_40,local_40);
      uVar9 = uStack_44 >> 0x1f;
      uStack_44 = uStack_44 * 2 + (uint)CARRY4(local_48,local_48);
      local_40 = uVar9 | local_40 * 2;
      local_48 = local_48 * 2 ^ (int)uStack_3c >> 0x1f & 0x87U;
      param_3 = local_8c;
      param_4 = local_88;
      uStack_3c = uVar1;
    } while (0xf < local_84);
    if (param_6 != 0) {
      __n = local_84;
      if (local_84 == 0) {
        __n = 1;
      }
      local_30 = uVar10;
      uStack_2c = uVar7;
      uStack_34 = uVar8;
      if (local_88 < (uint *)((int)local_8c + __n) && local_8c < (uint *)((int)local_88 + __n)) {
        uVar1 = *local_8c;
        local_38._0_1_ = (undefined1)uVar6;
        uVar4 = (undefined1)local_38;
        local_38._1_3_ = (undefined3)(uVar6 >> 8);
        local_38 = CONCAT31(local_38._1_3_,(char)uVar1);
        *(undefined1 *)local_88 = uVar4;
        if (local_84 != 1) {
          local_38._1_1_ = (undefined1)(uVar6 >> 8);
          uVar4 = local_38._1_1_;
          local_38._2_2_ = (undefined2)(uVar6 >> 0x10);
          local_38._0_2_ = CONCAT11(*(undefined1 *)((int)puVar2 + 0x11),(char)uVar1);
          *(undefined1 *)((int)puVar3 + 0x11) = uVar4;
          if (local_84 != 2) {
            local_38._2_1_ = (undefined1)(uVar6 >> 0x10);
            uVar4 = local_38._2_1_;
            local_38._3_1_ = (undefined1)(uVar6 >> 0x18);
            uVar5 = local_38._3_1_;
            local_38._0_3_ = CONCAT12(*(undefined1 *)((int)puVar2 + 0x12),(undefined2)local_38);
            *(undefined1 *)((int)puVar3 + 0x12) = uVar4;
            if (local_84 != 3) {
              local_38 = CONCAT13(*(undefined1 *)((int)puVar2 + 0x13),(undefined3)local_38);
              *(undefined1 *)((int)puVar3 + 0x13) = uVar5;
              if (local_84 != 4) {
                uVar6 = puVar2[5];
                uStack_34._0_1_ = (undefined1)uVar8;
                uVar4 = (undefined1)uStack_34;
                uStack_34._1_3_ = (undefined3)(uVar8 >> 8);
                uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6);
                *(undefined1 *)(puVar3 + 5) = uVar4;
                if (local_84 != 5) {
                  uStack_34._1_1_ = (undefined1)(uVar8 >> 8);
                  uVar4 = uStack_34._1_1_;
                  uStack_34._2_2_ = (undefined2)(uVar8 >> 0x10);
                  uStack_34._0_2_ = CONCAT11(*(undefined1 *)((int)puVar2 + 0x15),(char)uVar6);
                  *(undefined1 *)((int)puVar3 + 0x15) = uVar4;
                  if (local_84 != 6) {
                    uStack_34._2_1_ = (undefined1)(uVar8 >> 0x10);
                    uVar4 = uStack_34._2_1_;
                    uStack_34._3_1_ = (undefined1)(uVar8 >> 0x18);
                    uVar5 = uStack_34._3_1_;
                    uStack_34._0_3_ =
                         CONCAT12(*(undefined1 *)((int)puVar2 + 0x16),(undefined2)uStack_34);
                    *(undefined1 *)((int)puVar3 + 0x16) = uVar4;
                    if (local_84 != 7) {
                      uStack_34 = CONCAT13(*(undefined1 *)((int)puVar2 + 0x17),(undefined3)uStack_34
                                          );
                      *(undefined1 *)((int)puVar3 + 0x17) = uVar5;
                      if (local_84 != 8) {
                        uVar6 = puVar2[6];
                        local_30._0_1_ = (undefined1)uVar10;
                        uVar4 = (undefined1)local_30;
                        local_30._1_3_ = (undefined3)(uVar10 >> 8);
                        local_30 = CONCAT31(local_30._1_3_,(char)uVar6);
                        *(undefined1 *)(puVar3 + 6) = uVar4;
                        if (local_84 != 9) {
                          local_30._1_1_ = (undefined1)(uVar10 >> 8);
                          uVar4 = local_30._1_1_;
                          local_30._2_2_ = (undefined2)(uVar10 >> 0x10);
                          local_30._0_2_ = CONCAT11(*(undefined1 *)((int)puVar2 + 0x19),(char)uVar6)
                          ;
                          *(undefined1 *)((int)puVar3 + 0x19) = uVar4;
                          if (local_84 != 10) {
                            local_30._2_1_ = (undefined1)(uVar10 >> 0x10);
                            uVar4 = local_30._2_1_;
                            local_30._3_1_ = (undefined1)(uVar10 >> 0x18);
                            uVar5 = local_30._3_1_;
                            local_30._0_3_ =
                                 CONCAT12(*(undefined1 *)((int)puVar2 + 0x1a),(undefined2)local_30);
                            *(undefined1 *)((int)puVar3 + 0x1a) = uVar4;
                            if (local_84 != 0xb) {
                              local_30 = CONCAT13(*(undefined1 *)((int)puVar2 + 0x1b),
                                                  (undefined3)local_30);
                              *(undefined1 *)((int)puVar3 + 0x1b) = uVar5;
                              if (local_84 != 0xc) {
                                uVar6 = puVar2[7];
                                uStack_2c._0_1_ = (undefined1)uVar7;
                                uVar4 = (undefined1)uStack_2c;
                                uStack_2c._1_3_ = (undefined3)(uVar7 >> 8);
                                uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar6);
                                *(undefined1 *)(puVar3 + 7) = uVar4;
                                if (local_84 != 0xd) {
                                  uStack_2c._1_1_ = (undefined1)(uVar7 >> 8);
                                  uVar4 = uStack_2c._1_1_;
                                  uStack_2c._2_2_ = (undefined2)(uVar7 >> 0x10);
                                  uStack_2c._0_2_ =
                                       CONCAT11(*(undefined1 *)((int)puVar2 + 0x1d),(char)uVar6);
                                  *(undefined1 *)((int)puVar3 + 0x1d) = uVar4;
                                  if (local_84 == 0xf) {
                                    uStack_2c._2_1_ = (undefined1)(uVar7 >> 0x10);
                                    uVar4 = uStack_2c._2_1_;
                                    uStack_2c._3_1_ = (undefined1)(uVar7 >> 0x18);
                                    uStack_2c._0_3_ =
                                         CONCAT12(*(undefined1 *)((int)puVar2 + 0x1e),
                                                  (undefined2)uStack_2c);
                                    *(undefined1 *)((int)puVar3 + 0x1e) = uVar4;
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
        local_38 = uVar6;
        memcpy(local_88,&local_38,__n);
        memcpy(&local_38,local_8c,__n);
      }
      local_38 = local_38 ^ local_48;
      uStack_34 = uStack_34 ^ uStack_44;
      local_30 = local_30 ^ local_40;
      uStack_2c = uStack_2c ^ uStack_3c;
      (*(code *)param_1[2])(&local_38,&local_38,*param_1);
      *puVar3 = local_38 ^ local_48;
      puVar3[1] = uStack_34 ^ uStack_44;
      puVar3[2] = local_30 ^ local_40;
      puVar3[3] = uStack_2c ^ uStack_3c;
      return 0;
    }
  }
  uVar6 = uStack_3c * 2 + (uint)CARRY4(local_40,local_40);
  uVar8 = uStack_44 * 2 + (uint)CARRY4(local_48,local_48);
  uVar10 = uStack_44 >> 0x1f | local_40 * 2;
  uVar7 = local_48 * 2 ^ (int)uStack_3c >> 0x1f & 0x87U;
  local_38 = *local_8c ^ uVar7;
  uStack_34 = local_8c[1] ^ uVar8;
  local_30 = local_8c[2] ^ uVar10;
  uStack_2c = local_8c[3] ^ uVar6;
  (*(code *)param_1[2])(&local_38,&local_38,*param_1);
  uVar10 = local_30 ^ uVar10;
  uVar6 = uStack_2c ^ uVar6;
  uVar7 = uVar7 ^ local_38;
  uVar8 = uVar8 ^ uStack_34;
  local_30 = uVar10;
  uStack_2c = uVar6;
  local_38 = uVar7;
  uStack_34 = uVar8;
  if (local_84 != 0) {
    if (local_88 + 4 < (uint *)(local_84 + 0x10 + (int)local_8c) &&
        local_8c + 4 < (uint *)((int)local_88 + local_84 + 0x10)) {
      local_38._0_1_ = (undefined1)uVar7;
      uVar4 = (undefined1)local_38;
      uVar1 = local_8c[4];
      local_38._1_3_ = (undefined3)(uVar7 >> 8);
      local_38 = CONCAT31(local_38._1_3_,(char)uVar1);
      *(undefined1 *)(local_88 + 4) = uVar4;
      if (local_84 != 1) {
        local_38._1_1_ = (undefined1)(uVar7 >> 8);
        uVar4 = local_38._1_1_;
        local_38._2_2_ = (undefined2)(uVar7 >> 0x10);
        local_38._0_2_ = CONCAT11(*(undefined1 *)((int)local_8c + 0x11),(char)uVar1);
        *(undefined1 *)((int)local_88 + 0x11) = uVar4;
        if (local_84 != 2) {
          local_38._2_1_ = (undefined1)(uVar7 >> 0x10);
          uVar4 = local_38._2_1_;
          local_38._3_1_ = (undefined1)(uVar7 >> 0x18);
          uVar5 = local_38._3_1_;
          local_38._0_3_ = CONCAT12(*(undefined1 *)((int)local_8c + 0x12),(undefined2)local_38);
          *(undefined1 *)((int)local_88 + 0x12) = uVar4;
          if (local_84 != 3) {
            local_38 = CONCAT13(*(undefined1 *)((int)local_8c + 0x13),(undefined3)local_38);
            *(undefined1 *)((int)local_88 + 0x13) = uVar5;
            if (local_84 != 4) {
              uVar7 = local_8c[5];
              uStack_34._0_1_ = (undefined1)uVar8;
              uVar4 = (undefined1)uStack_34;
              uStack_34._1_3_ = (undefined3)(uVar8 >> 8);
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar7);
              *(undefined1 *)(local_88 + 5) = uVar4;
              if (local_84 != 5) {
                uStack_34._1_1_ = (undefined1)(uVar8 >> 8);
                uVar4 = uStack_34._1_1_;
                uStack_34._2_2_ = (undefined2)(uVar8 >> 0x10);
                uStack_34._0_2_ = CONCAT11(*(undefined1 *)((int)local_8c + 0x15),(char)uVar7);
                *(undefined1 *)((int)local_88 + 0x15) = uVar4;
                if (local_84 != 6) {
                  uStack_34._2_1_ = (undefined1)(uVar8 >> 0x10);
                  uVar4 = uStack_34._2_1_;
                  uStack_34._3_1_ = (undefined1)(uVar8 >> 0x18);
                  uVar5 = uStack_34._3_1_;
                  uStack_34._0_3_ =
                       CONCAT12(*(undefined1 *)((int)local_8c + 0x16),(undefined2)uStack_34);
                  *(undefined1 *)((int)local_88 + 0x16) = uVar4;
                  if (local_84 != 7) {
                    uStack_34 = CONCAT13(*(undefined1 *)((int)local_8c + 0x17),(undefined3)uStack_34
                                        );
                    *(undefined1 *)((int)local_88 + 0x17) = uVar5;
                    if (local_84 != 8) {
                      uVar8 = local_8c[6];
                      local_30._0_1_ = (undefined1)uVar10;
                      uVar4 = (undefined1)local_30;
                      local_30._1_3_ = (undefined3)(uVar10 >> 8);
                      local_30 = CONCAT31(local_30._1_3_,(char)uVar8);
                      *(undefined1 *)(local_88 + 6) = uVar4;
                      if (local_84 != 9) {
                        local_30._1_1_ = (undefined1)(uVar10 >> 8);
                        uVar4 = local_30._1_1_;
                        local_30._2_2_ = (undefined2)(uVar10 >> 0x10);
                        local_30._0_2_ = CONCAT11(*(undefined1 *)((int)local_8c + 0x19),(char)uVar8)
                        ;
                        *(undefined1 *)((int)local_88 + 0x19) = uVar4;
                        if (local_84 != 10) {
                          local_30._2_1_ = (undefined1)(uVar10 >> 0x10);
                          uVar4 = local_30._2_1_;
                          local_30._3_1_ = (undefined1)(uVar10 >> 0x18);
                          uVar5 = local_30._3_1_;
                          local_30._0_3_ =
                               CONCAT12(*(undefined1 *)((int)local_8c + 0x1a),(undefined2)local_30);
                          *(undefined1 *)((int)local_88 + 0x1a) = uVar4;
                          if (local_84 != 0xb) {
                            local_30 = CONCAT13(*(undefined1 *)((int)local_8c + 0x1b),
                                                (undefined3)local_30);
                            *(undefined1 *)((int)local_88 + 0x1b) = uVar5;
                            if (local_84 != 0xc) {
                              uVar8 = local_8c[7];
                              uStack_2c._0_1_ = (undefined1)uVar6;
                              uVar4 = (undefined1)uStack_2c;
                              uStack_2c._1_3_ = (undefined3)(uVar6 >> 8);
                              uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar8);
                              *(undefined1 *)(local_88 + 7) = uVar4;
                              if (local_84 != 0xd) {
                                uStack_2c._1_1_ = (undefined1)(uVar6 >> 8);
                                uVar4 = uStack_2c._1_1_;
                                uStack_2c._2_2_ = (undefined2)(uVar6 >> 0x10);
                                uStack_2c._0_2_ =
                                     CONCAT11(*(undefined1 *)((int)local_8c + 0x1d),(char)uVar8);
                                *(undefined1 *)((int)local_88 + 0x1d) = uVar4;
                                if (local_84 == 0xf) {
                                  uStack_2c._2_1_ = (undefined1)(uVar6 >> 0x10);
                                  uVar4 = uStack_2c._2_1_;
                                  uStack_2c._3_1_ = (undefined1)(uVar6 >> 0x18);
                                  uStack_2c._0_3_ =
                                       CONCAT12(*(undefined1 *)((int)local_8c + 0x1e),
                                                (undefined2)uStack_2c);
                                  *(undefined1 *)((int)local_88 + 0x1e) = uVar4;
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
      memcpy(local_88 + 4,&local_38,local_84);
      memcpy(&local_38,local_8c + 4,local_84);
    }
  }
  local_38 = local_48 ^ local_38;
  uStack_34 = uStack_44 ^ uStack_34;
  local_30 = local_40 ^ local_30;
  uStack_2c = uStack_3c ^ uStack_2c;
  (*(code *)param_1[2])(&local_38,&local_38,*param_1);
  *local_88 = local_38 ^ local_48;
  local_88[1] = uStack_34 ^ uStack_44;
  local_88[2] = local_30 ^ local_40;
  local_88[3] = uStack_2c ^ uStack_3c;
  return 0;
}
