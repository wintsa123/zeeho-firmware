// 功能：TLS 会话恢复：序列化会话状态并用票据密钥加密输出；主要调用 FUN_004f3c00、FUN_004d1a84、FUN_00483862、FUN_004f9b04；返回计算结果或状态码。
// 名称：FUN_004d1f50
// 地址：0x4d1f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d1f50(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int local_c4;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_1c = 0;
  local_2c = 0;
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_48 = 0;
  local_44 = 0;
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  iVar2 = FUN_004f3c00(&local_58,&local_48,0xc);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    local_74 = 0;
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_70 = 0;
    local_60 = 0;
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_84 = 0;
    uStack_5c = uStack_6c;
    iVar2 = FUN_004f3c00(&local_84,&local_74,0x1c);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_a4 = 0;
      local_94 = 0;
      local_8c = 0;
      uStack_90 = uStack_a0;
      uStack_88 = uStack_a0;
      local_1c = FUN_004d1a84(*(undefined4 *)(param_1 + 4));
      if (local_1c == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:785"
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
        *puVar3 = 0x1c000024;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = FUN_00483862(param_2,local_1c,0x10);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_004f9b04(&local_58);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            iVar2 = FUN_004837d6(param_2,&local_58);
            if (iVar2 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              iVar2 = FUN_004f3c00(&local_3c,local_1c + 0x10,0x20);
              if (iVar2 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar2 = FUN_00502504(&local_2c);
                if (iVar2 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar2 = FUN_0050052c(&local_2c);
                  if (iVar2 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar2 = FUN_004ffd78(&local_2c,&local_3c);
                    if (iVar2 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar2 = FUN_00481d3c(&local_a4,&local_84);
                      if (iVar2 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar2 = FUN_00483862(&local_a4,local_1c + 0x30,0xc);
                        if (iVar2 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar2 = FUN_00483862(&local_a4,local_1c,0x10);
                          if (iVar2 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            local_20 = param_2[5] - param_2[4];
                            uVar6 = FUN_004cdf64(param_1,param_2);
                            cVar1 = FUN_004fbab4(uVar6);
                            if (cVar1 == '\x01') {
                              iVar2 = FUN_004836e0(param_2,0x10);
                              if (iVar2 < 0) {
                                uVar6 = 0xffffffff;
                              }
                              else {
                                uStack_b0 = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                                uStack_ac = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                uStack_a8 = *(undefined4 *)
                                             ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                local_b4 = 0;
                                local_d4 = *param_2;
                                uStack_d0 = param_2[1];
                                uStack_cc = param_2[2];
                                uStack_c8 = param_2[3];
                                local_c4 = param_2[4];
                                local_c0 = param_2[5];
                                uStack_bc = param_2[6];
                                uStack_b8 = param_2[7];
                                iVar2 = FUN_00482cec(&local_d4,local_20);
                                if (iVar2 < 0) {
                                  uVar6 = 0xffffffff;
                                }
                                else {
                                  local_24 = local_c0 - local_c4;
                                  local_28 = FUN_00482df8(&local_d4,local_24);
                                  if (local_28 == 0) {
                                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                    *puVar3 =
                                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:810"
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
                                    uVar6 = 0xffffffff;
                                  }
                                  else {
                                    iVar2 = FUN_004f3c00(&local_b4,local_28,local_24);
                                    if (iVar2 < 0) {
                                      uVar6 = 0xffffffff;
                                    }
                                    else {
                                      iVar2 = FUN_004fee30(&local_2c,&local_58,&local_84,&local_b4,
                                                           &local_b4);
                                      if (iVar2 < 0) {
                                        uVar6 = 0xffffffff;
                                      }
                                      else {
                                        iVar2 = FUN_005005f8(&local_2c);
                                        if (iVar2 < 0) {
                                          uVar6 = 0xffffffff;
                                        }
                                        else {
                                          iVar2 = FUN_00502680(&local_2c);
                                          if (iVar2 < 0) {
                                            uVar6 = 0xffffffff;
                                          }
                                          else {
                                            uVar6 = 0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              uVar6 = 0xffffffff;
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
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar6;
}
