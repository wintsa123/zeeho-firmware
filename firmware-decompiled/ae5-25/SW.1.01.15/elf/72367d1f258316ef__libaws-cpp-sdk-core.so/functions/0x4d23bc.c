// 功能：TLS 会话恢复：使用票据密钥解密并解析会话票据；主要调用 CARRY4、FUN_004f3c00、FUN_004831bc、FUN_004d1da4；返回计算结果或状态码。
// 名称：FUN_004d23bc
// 地址：0x4d23bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d23bc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 local_f8;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_24 = 0;
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  local_50 = 0;
  local_4c = 0;
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60 = 0;
  iVar2 = FUN_004f3c00(&local_60,&local_50,0xc);
  if (iVar2 < 0) {
    uVar8 = 0xffffffff;
  }
  else {
    local_7c = 0;
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78 = 0;
    local_68 = 0;
    uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_8c = 0;
    uStack_64 = uStack_74;
    iVar2 = FUN_004f3c00(&local_8c,&local_7c,0x1c);
    if (iVar2 < 0) {
      uVar8 = 0xffffffff;
    }
    else {
      uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_ac = 0;
      local_9c = 0;
      local_94 = 0;
      uStack_98 = uStack_a8;
      uStack_90 = uStack_a8;
      iVar2 = FUN_004831bc(param_2,&local_44,0x10);
      if (iVar2 < 0) {
        uVar8 = 0xffffffff;
      }
      else {
        local_14 = FUN_004d1da4(*(undefined4 *)(param_1 + 4),&local_44);
        if (local_14 == 0) {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:843"
          ;
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          if (pcVar5 == (char *)0x0) {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = (char *)(*piVar4 + 0x15);
          }
          else {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            pcVar5 = pcVar5 + 1;
          }
          iVar2 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar2 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x1c000026;
          s2n_calculate_stacktrace();
          uVar8 = 0xffffffff;
        }
        else {
          iVar2 = FUN_00482e40(param_2,&local_60);
          if (iVar2 < 0) {
            uVar8 = 0xffffffff;
          }
          else {
            iVar2 = FUN_004f3c00(&local_34,local_14 + 0x10,0x20);
            if (iVar2 < 0) {
              uVar8 = 0xffffffff;
            }
            else {
              iVar2 = FUN_00502504(&local_24);
              if (iVar2 < 0) {
                uVar8 = 0xffffffff;
              }
              else {
                iVar2 = FUN_0050052c(&local_24);
                if (iVar2 < 0) {
                  uVar8 = 0xffffffff;
                }
                else {
                  iVar2 = FUN_00500230(&local_24,&local_34);
                  if (iVar2 < 0) {
                    uVar8 = 0xffffffff;
                  }
                  else {
                    iVar2 = FUN_00481d3c(&local_ac,&local_8c);
                    if (iVar2 < 0) {
                      uVar8 = 0xffffffff;
                    }
                    else {
                      iVar2 = FUN_00483862(&local_ac,local_14 + 0x30,0xc);
                      if (iVar2 < 0) {
                        uVar8 = 0xffffffff;
                      }
                      else {
                        iVar2 = FUN_00483862(&local_ac,local_14,0x10);
                        if (iVar2 < 0) {
                          uVar8 = 0xffffffff;
                        }
                        else {
                          uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                          ;
                          uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                          ;
                          uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                          ;
                          local_bc = 0;
                          local_18 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10);
                          local_1c = FUN_00482df8(param_2,local_18);
                          if (local_1c == 0) {
                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar3 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:859"
                            ;
                            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                            if (pcVar5 == (char *)0x0) {
                              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar5 = (char *)(*piVar4 + 0x15);
                            }
                            else {
                              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                              pcVar5 = pcVar5 + 1;
                            }
                            iVar2 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar2 + 4) = pcVar5;
                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar3 = 0x18000009;
                            s2n_calculate_stacktrace();
                            uVar8 = 0xffffffff;
                          }
                          else {
                            iVar2 = FUN_004f3c00(&local_bc,local_1c,local_18);
                            if (iVar2 < 0) {
                              uVar8 = 0xffffffff;
                            }
                            else {
                              iVar2 = FUN_004ff5a0(&local_24,&local_60,&local_8c,&local_bc,&local_bc
                                                  );
                              if (iVar2 < 0) {
                                uVar8 = 0xffffffff;
                              }
                              else {
                                uStack_c8 = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                                uStack_c4 = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                uStack_c0 = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                local_cc = 0;
                                local_20 = local_18 + -0x10;
                                iVar2 = FUN_004f3c00(&local_cc,local_bc,local_20);
                                if (iVar2 < 0) {
                                  uVar8 = 0xffffffff;
                                }
                                else {
                                  uStack_e8 = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                                  uStack_e4 = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                  uStack_e0 = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                  local_ec = 0;
                                  local_dc = 0;
                                  local_d4 = 0;
                                  uStack_d8 = uStack_e8;
                                  uStack_d0 = uStack_e8;
                                  iVar2 = FUN_00481d3c(&local_ec,&local_cc);
                                  if (iVar2 < 0) {
                                    uVar8 = 0xffffffff;
                                  }
                                  else {
                                    iVar2 = FUN_004836e0(&local_ec,local_20);
                                    if (iVar2 < 0) {
                                      uVar8 = 0xffffffff;
                                    }
                                    else {
                                      uVar8 = FUN_004cf910(param_1,param_2,&local_ec);
                                      cVar1 = FUN_004fbab4(uVar8);
                                      if (cVar1 == '\x01') {
                                        local_f8 = 0;
                                        uVar8 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_f8)
                                        ;
                                        cVar1 = FUN_004fbab4(uVar8);
                                        if (cVar1 == '\x01') {
                                          uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x58);
                                          uVar7 = *(int *)(*(int *)(param_1 + 4) + 0x5c) +
                                                  *(int *)(local_14 + 0x44) +
                                                  (uint)CARRY4(uVar6,*(uint *)(local_14 + 0x40));
                                          bVar9 = uVar7 <= local_f8._4_4_;
                                          if (local_f8._4_4_ == uVar7) {
                                            bVar9 = uVar6 + *(uint *)(local_14 + 0x40) <=
                                                    (uint)local_f8;
                                          }
                                          if ((bVar9) &&
                                             (iVar2 = FUN_004d15a8(*(undefined4 *)(param_1 + 4)),
                                             iVar2 == 1)) {
                                            *(undefined4 *)(param_1 + 0xb9c) = 2;
                                            uVar8 = FUN_004b19ce(param_1,0x40);
                                            cVar1 = FUN_004fbab4(uVar8);
                                            if (cVar1 == '\x01') {
                                              uVar8 = 0;
                                            }
                                            else {
                                              uVar8 = 0xffffffff;
                                            }
                                          }
                                          else {
                                            uVar8 = 0;
                                          }
                                        }
                                        else {
                                          uVar8 = 0xffffffff;
                                        }
                                      }
                                      else {
                                        uVar8 = 0xffffffff;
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
      }
    }
  }
  FUN_00502680(&local_24);
  return uVar8;
}
