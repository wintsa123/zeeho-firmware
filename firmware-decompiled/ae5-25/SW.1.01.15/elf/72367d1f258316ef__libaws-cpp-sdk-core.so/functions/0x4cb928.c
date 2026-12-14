// 功能：TLS 接收主流程实现：校验接收长度 param_3 非负，随后按连接状态循环读取/解密记录并把可用明文写入调用方缓冲，返回实际接收字节数或 -1。
// 名称：FUN_004cb928
// 地址：0x4cb928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004cb928(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  int local_3c;
  undefined4 local_38;
  char local_31;
  int local_30;
  int local_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  uint local_14;

  if ((int)param_3 < 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:113"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x1800000a;
    s2n_calculate_stacktrace();
    local_18 = -1;
  }
  else {
    local_18 = 0;
    uStack_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c = 0;
    local_14 = param_3;
    iVar6 = FUN_004f3c00(&local_2c,param_2,0);
    if (iVar6 < 0) {
      local_18 = -1;
    }
    else {
      *param_4 = 1;
      cVar2 = FUN_004a630c(param_1,1);
      if (cVar2 == '\x01') {
        iVar6 = s2n_connection_is_quic_enabled(param_1);
        if (iVar6 == 0) {
          uVar7 = FUN_00537560(param_1);
          cVar2 = FUN_004fbab4(uVar7);
          if (cVar2 == '\x01') {
            do {
              while( true ) {
                if ((local_14 == 0) || (iVar6 = FUN_004a630c(param_1,1), iVar6 == 0))
                goto LAB_004cbf28;
                local_30 = 0;
                local_31 = '\0';
                local_1c = FUN_004cb68e(param_1,&local_31,&local_30);
                if (local_1c < 0) {
                  if ((local_18 == 0) ||
                     ((piVar4 = (int *)__tls_get_addr(&PTR_00671040), *piVar4 != 0x8000000 &&
                      (piVar4 = (int *)__tls_get_addr(&PTR_00671040), *piVar4 != 0xc000000)))) {
                    piVar4 = (int *)__tls_get_addr(&PTR_00671040);
                    if ((*piVar4 != 0xc000000) &&
                       ((iVar6 = FUN_004cd338(param_1), iVar6 != 0 &&
                        (*(char *)(param_1 + 0xa8) != '\0')))) {
                      (**(code **)(*(int *)(param_1 + 4) + 0x78))
                                (param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
                                 param_1 + 0x88,0,*(undefined1 *)(param_1 + 0xa8),0);
                    }
                    return -1;
                  }
                  goto LAB_004cbf28;
                }
                if (local_30 != 0) {
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar3 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:169"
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
                  iVar6 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar6 + 4) = pcVar5;
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar3 = 0x14000002;
                  s2n_calculate_stacktrace();
                  return -1;
                }
                if (local_31 != '\x16') {
                  if (*(int *)(param_1 + 0xcb0) != 0) {
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar3 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:178"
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
                    iVar6 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar6 + 4) = pcVar5;
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar3 = 0x14000002;
                    s2n_calculate_stacktrace();
                    return -1;
                  }
                  if ((*(int *)(param_1 + 0xc98) != 0) &&
                     (iVar6 = FUN_0048213e(param_1 + 0xc98), iVar6 < 0)) {
                    return -1;
                  }
                }
                if (local_31 == '\x17') break;
                if (local_31 == '\x15') {
                  iVar6 = FUN_00525984(param_1);
                  if (iVar6 < 0) {
                    return -1;
                  }
                }
                else if (local_31 == '\x16') {
                  local_38 = FUN_004b90d6(param_1);
                  iVar6 = FUN_004fbad4(local_38);
                  if ((iVar6 != 0) &&
                     (piVar4 = (int *)__tls_get_addr(&PTR_00671040), *piVar4 != 0xc000000)) {
                    local_3c = param_1;
                    cVar2 = FUN_004fbab4(local_38);
                    if (cVar2 == '\x01') {
                      if (local_3c != 0) {
                        local_3c = 0;
                      }
                      bVar1 = true;
                    }
                    else {
                      unaff_r4 = -1;
                      bVar1 = false;
                    }
                    FUN_004a3964(&local_3c);
                    if (!bVar1) {
                      return unaff_r4;
                    }
                  }
                }
                uVar7 = FUN_004c6cac(param_1);
                cVar2 = FUN_004fbab4(uVar7);
                if (cVar2 != '\x01') {
                  return -1;
                }
              }
              uVar8 = *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4);
              uStack_28 = local_14;
              if (uVar8 <= local_14) {
                uStack_28 = uVar8;
              }
              iVar6 = FUN_00482f14(param_1 + 0x594,&local_2c);
              if (iVar6 < 0) {
                return -1;
              }
              local_18 = local_18 + uStack_28;
              local_2c = uStack_28 + local_2c;
              local_14 = local_14 - uStack_28;
              if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
                uVar7 = FUN_004c6cac(param_1);
                cVar2 = FUN_004fbab4(uVar7);
                if (cVar2 != '\x01') {
                  return -1;
                }
              }
            } while ((local_18 == 0) || ((*(byte *)(*(int *)(param_1 + 4) + 1) & 0x40) != 0));
LAB_004cbf28:
            if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
              *param_4 = 0;
            }
          }
          else {
            local_18 = -1;
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:148"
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
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x1c00003a;
          s2n_calculate_stacktrace();
          local_18 = -1;
        }
      }
      else {
        cVar2 = FUN_004f3640(param_1 + 0x608);
        if (cVar2 == '\x01') {
          *param_4 = 0;
          local_18 = 0;
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:143"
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
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x8000000;
          s2n_calculate_stacktrace();
          local_18 = -1;
        }
      }
    }
  }
  return local_18;
}
