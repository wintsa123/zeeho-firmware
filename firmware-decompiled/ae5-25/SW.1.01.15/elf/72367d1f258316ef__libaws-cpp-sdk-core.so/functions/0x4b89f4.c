// 功能：握手后消息处理：接收并解析一条握手后消息；先检查 param_1 是否为空；主要调用 FUN_0048297c、FUN_004f3c00、FUN_00481d3c、FUN_004842d4；失败返回 -1。
// 名称：FUN_004b89f4
// 地址：0x4b89f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b89f4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint local_34;
  undefined1 local_2d;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:67"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    local_14 = param_1 + 0x594;
    local_18 = (int *)(param_1 + 0xc98);
    local_2d = 0;
    local_34 = 0;
    iVar5 = FUN_0048297c(local_18);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      if (*local_18 == 0) {
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_44 = 0;
        iVar5 = FUN_004f3c00(&local_44,param_1 + 0xcb8,4);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_00481d3c(local_18,&local_44);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      }
      if ((uint)(local_18[5] - local_18[4]) < 4) {
        local_1c = (local_18[4] - local_18[5]) + 4;
        local_20 = *(int *)(local_14 + 0x14) - *(int *)(local_14 + 0x10);
        if (local_1c <= local_20) {
          local_20 = local_1c;
        }
        iVar5 = FUN_004842d4(local_14,local_18,local_20);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      }
      if ((uint)(local_18[5] - local_18[4]) < 4) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:99"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0xc000000;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_004ab29c(local_18,&local_2d,&local_34);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          if ((local_34 == 0) || (*(int *)(local_14 + 0x14) != *(int *)(local_14 + 0x10))) {
            if (local_34 < 0x10001) {
              if ((local_18[5] == local_18[4]) &&
                 (local_34 <= (uint)(*(int *)(local_14 + 0x14) - *(int *)(local_14 + 0x10)))) {
                uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_74 = 0;
                local_64 = 0;
                local_5c = 0;
                uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_54 = 0;
                uStack_60 = uStack_70;
                uStack_58 = uStack_70;
                uVar6 = FUN_00482df8(local_14,local_34);
                iVar5 = FUN_004f3c00(&local_54,uVar6,local_34);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_00481d3c(&local_74,&local_54);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_004836e0(&local_74,local_34);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      uVar6 = FUN_004b8700(param_1,&local_74,local_2d);
                      cVar1 = FUN_004fbab4(uVar6);
                      if (cVar1 == '\x01') {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = 0xffffffff;
                      }
                    }
                  }
                }
              }
              else {
                if ((uint)(local_18[1] - local_18[5]) < local_34) {
                  if (*(int *)(param_1 + 0x68) != 1) {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:131"
                    ;
                    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                    if (pcVar4 == (char *)0x0) {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = (char *)(*piVar3 + 0x15);
                    }
                    else {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                      pcVar4 = pcVar4 + 1;
                    }
                    iVar5 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar5 + 4) = pcVar4;
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar2 = 0x14000002;
                    s2n_calculate_stacktrace();
                    return 0xffffffff;
                  }
                  local_24 = local_34 + 4;
                  if ((*(byte *)(local_18 + 7) & 1) == 0) {
                    iVar5 = FUN_004820d8(local_18,local_24);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                    iVar5 = FUN_00483862(local_18,param_1 + 0xcb8,4);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                    iVar5 = FUN_00482cec(local_18,4);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                  }
                  else {
                    iVar5 = FUN_0048223a(local_18,local_24);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                  }
                }
                if ((uint)(local_18[5] - local_18[4]) < local_34) {
                  local_28 = local_34 + (local_18[4] - local_18[5]);
                  local_2c = *(int *)(local_14 + 0x14) - *(int *)(local_14 + 0x10);
                  if (local_28 <= local_2c) {
                    local_2c = local_28;
                  }
                  iVar5 = FUN_004842d4(local_14,local_18,local_2c);
                  if (iVar5 < 0) {
                    return 0xffffffff;
                  }
                }
                if (local_18[5] - local_18[4] == local_34) {
                  uVar6 = FUN_004b8700(param_1,local_18,local_2d);
                  cVar1 = FUN_004fbab4(uVar6);
                  if (cVar1 == '\x01') {
                    uVar6 = 0;
                  }
                  else {
                    uVar6 = 0xffffffff;
                  }
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:153"
                  ;
                  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                  if (pcVar4 == (char *)0x0) {
                    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar4 = (char *)(*piVar3 + 0x15);
                  }
                  else {
                    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                    pcVar4 = pcVar4 + 1;
                  }
                  iVar5 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar5 + 4) = pcVar4;
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar2 = 0xc000000;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:104"
              ;
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              if (pcVar4 == (char *)0x0) {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = (char *)(*piVar3 + 0x15);
              }
              else {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                pcVar4 = pcVar4 + 1;
              }
              iVar5 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar5 + 4) = pcVar4;
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar2 = 0x14000002;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_post_handshake.c:103"
            ;
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            if (pcVar4 == (char *)0x0) {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = (char *)(*piVar3 + 0x15);
            }
            else {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              pcVar4 = pcVar4 + 1;
            }
            iVar5 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar5 + 4) = pcVar4;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = 0xc000000;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
