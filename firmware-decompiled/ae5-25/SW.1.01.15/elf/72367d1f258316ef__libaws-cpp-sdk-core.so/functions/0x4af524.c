// 功能：功能未能确认；可见对 s2n_connection_is_quic_enabled、__tls_get_addr 的调用。
// 名称：FUN_004af524
// 地址：0x4af524
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004af524(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 unaff_r4;
  int local_34;
  int local_30;
  int local_2c;
  char local_26;
  char local_25;
  undefined4 local_24;
  int aiStack_20 [4];

  local_25 = '\0';
  local_26 = '\0';
  local_2c = 0;
  iVar3 = s2n_connection_is_quic_enabled(param_1);
  if (iVar3 == 0) {
    aiStack_20[3] = FUN_004cb68e(param_1,&local_25,&local_2c);
    if ((aiStack_20[3] < 0) &&
       (piVar6 = (int *)__tls_get_addr(&PTR_00671040), *piVar6 == 0x1400004b)) {
      iVar3 = FUN_0048297c(param_1 + 0x594);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      uVar4 = FUN_00536ee0(param_1,*(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4));
      cVar2 = FUN_004fbab4(uVar4);
      if (cVar2 != '\x01') {
        return 0xffffffff;
      }
      uVar4 = FUN_004c6cac(param_1);
      cVar2 = FUN_004fbab4(uVar4);
      if (cVar2 == '\x01') {
        return 0;
      }
      return 0xffffffff;
    }
    if (aiStack_20[3] < 0) {
      return 0xffffffff;
    }
  }
  else {
    local_25 = '\x16';
    uVar4 = FUN_004c5e28(param_1,&local_26);
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
  }
  if (local_2c != 0) {
    if (local_25 != '\x01') {
      puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar5 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1434"
      ;
      piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
      if (pcVar7 == (char *)0x0) {
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = (char *)(*piVar6 + 0x15);
      }
      else {
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
        pcVar7 = pcVar7 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar7;
      puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar5 = 0x14000002;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    iVar3 = FUN_004aed1c(param_1);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  if (local_25 == '\x17') {
    uVar4 = FUN_004af1dc(param_1);
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
  }
  else {
    if (local_25 == '\x14') {
      if ((*(int *)(param_1 + 0x6b4) != 2) ||
         (iVar3 = s2n_connection_is_quic_enabled(param_1), iVar3 != 0)) {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar8 = &DAT_00685088;
        }
        else {
          puVar8 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar3 = 0x67cf8c;
        }
        else {
          iVar3 = 0x674f8c;
        }
        if (puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4
                           ) * 0xc] != '\x14') {
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar5 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1450"
          ;
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          if (pcVar7 == (char *)0x0) {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = (char *)(*piVar6 + 0x15);
          }
          else {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
            pcVar7 = pcVar7 + 1;
          }
          iVar3 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar3 + 4) = pcVar7;
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar5 = 0x14000002;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar8 = &DAT_00685088;
        }
        else {
          puVar8 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar3 = 0x67cf8c;
        }
        else {
          iVar3 = 0x674f8c;
        }
        if (*(int *)(param_1 + 0x68) == 1) {
          cVar2 = 'C';
        }
        else {
          cVar2 = 'S';
        }
        if (cVar2 == puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                    *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar5 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1451"
          ;
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          if (pcVar7 == (char *)0x0) {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = (char *)(*piVar6 + 0x15);
          }
          else {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
            pcVar7 = pcVar7 + 1;
          }
          iVar3 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar3 + 4) = pcVar7;
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar5 = 0x14000002;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
      }
      if (*(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4) != 1) {
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar5 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1454"
        ;
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
        if (pcVar7 == (char *)0x0) {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = (char *)(*piVar6 + 0x15);
        }
        else {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar7;
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar5 = 0x14000002;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      iVar3 = FUN_004842d4(param_1 + 0x594,param_1 + 0x60c,
                           *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4));
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x68) == 1) {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar5 = &DAT_00685130;
        }
        else {
          puVar5 = &DAT_00685034;
        }
        local_24 = *puVar5;
        aiStack_20[0] = puVar5[1];
        aiStack_20[1] = puVar5[2];
      }
      else {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar5 = &DAT_0068510c;
        }
        else {
          puVar5 = &DAT_00685010;
        }
        local_24 = *puVar5;
        aiStack_20[0] = puVar5[1];
        aiStack_20[1] = puVar5[2];
      }
      iVar3 = (*(code *)aiStack_20[*(int *)(param_1 + 0x68)])(param_1);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_00482b7a(param_1 + 0x60c);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      uVar4 = FUN_004c6cac(param_1);
      cVar2 = FUN_004fbab4(uVar4);
      if (cVar2 != '\x01') {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar8 = &DAT_00685088;
      }
      else {
        puVar8 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      if (puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4)
                 * 0xc] == '\x14') {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar8 = &DAT_00685088;
        }
        else {
          puVar8 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar3 = 0x67cf8c;
        }
        else {
          iVar3 = 0x674f8c;
        }
        if (*(int *)(param_1 + 0x68) == 1) {
          cVar2 = 'C';
        }
        else {
          cVar2 = 'S';
        }
        if ((cVar2 != puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                     *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) &&
           (iVar3 = FUN_004acfc8(param_1), iVar3 < 0)) {
          return 0xffffffff;
        }
      }
      return 0;
    }
    if (local_25 != '\x16') {
      if ((local_25 == '\x15') && (iVar3 = FUN_00525984(param_1), iVar3 < 0)) {
        return 0xffffffff;
      }
      uVar4 = FUN_004c6cac(param_1);
      cVar2 = FUN_004fbab4(uVar4);
      if (cVar2 == '\x01') {
        return 0;
      }
      return 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
    puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar5 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1482"
    ;
    piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
    if (pcVar7 == (char *)0x0) {
      piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar7 = (char *)(*piVar6 + 0x15);
    }
    else {
      piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
      pcVar7 = pcVar7 + 1;
    }
    iVar3 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar3 + 4) = pcVar7;
    puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar5 = 0x14000002;
    s2n_calculate_stacktrace();
  }
  else {
    do {
      while( true ) {
        if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
          uVar4 = FUN_004c6cac(param_1);
          cVar2 = FUN_004fbab4(uVar4);
          if (cVar2 == '\x01') {
            return 0;
          }
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          puVar8 = &DAT_00685088;
        }
        else {
          puVar8 = (undefined *)0x684f8c;
        }
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar3 = 0x67cf8c;
        }
        else {
          iVar3 = 0x674f8c;
        }
        if (puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4
                           ) * 0xc] == '\x17') {
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar5 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1486"
          ;
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          if (pcVar7 == (char *)0x0) {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = (char *)(*piVar6 + 0x15);
          }
          else {
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
            pcVar7 = pcVar7 + 1;
          }
          iVar3 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar3 + 4) = pcVar7;
          puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar5 = 0x14000002;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        aiStack_20[2] = 0;
        aiStack_20[2] = FUN_004aeb28(param_1,&local_26);
        if (aiStack_20[2] < 0) {
          return 0xffffffff;
        }
        if (aiStack_20[2] == 1) {
          uVar4 = FUN_004c6cac(param_1);
          cVar2 = FUN_004fbab4(uVar4);
          if (cVar2 == '\x01') {
            return 0;
          }
          return 0xffffffff;
        }
        iVar3 = s2n_connection_get_client_auth_type(param_1,&local_30);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        if (((*(int *)(param_1 + 0x68) == 1) && (local_30 != 1)) && (local_26 == '\r')) {
          if (local_30 != 2) {
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar5 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1507"
            ;
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
            if (pcVar7 == (char *)0x0) {
              piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar7 = (char *)(*piVar6 + 0x15);
            }
            else {
              piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
              pcVar7 = pcVar7 + 1;
            }
            iVar3 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar3 + 4) = pcVar7;
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar5 = 0x14000003;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          cVar2 = FUN_004b1998(param_1,2);
          if (cVar2 != '\x01') {
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar5 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1508"
            ;
            piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
            if (pcVar7 == (char *)0x0) {
              piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar7 = (char *)(*piVar6 + 0x15);
            }
            else {
              piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
              pcVar7 = pcVar7 + 1;
            }
            iVar3 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar3 + 4) = pcVar7;
            puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar5 = 0x18000022;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          uVar4 = FUN_004b18c4(param_1,4);
          cVar2 = FUN_004fbab4(uVar4);
          if (cVar2 != '\x01') {
            return 0xffffffff;
          }
        }
        if (*(int *)(param_1 + 0x68) == 1) {
          if (*(int *)(param_1 + 0x6b4) == 2) {
            puVar8 = &DAT_00685088;
          }
          else {
            puVar8 = (undefined *)0x684f8c;
          }
          if (*(int *)(param_1 + 0x6b4) == 2) {
            iVar3 = 0x67cf8c;
          }
          else {
            iVar3 = 0x674f8c;
          }
          if ((puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                              *(int *)(param_1 + 0x6a0) * 4) * 0xc + 1] == '\x16') &&
             (local_26 != '\x16')) {
            uVar4 = FUN_004b1b78(param_1,0x20);
            cVar2 = FUN_004fbab4(uVar4);
            if (cVar2 != '\x01') {
              return 0xffffffff;
            }
          }
        }
        if (local_26 != '\0') break;
        uVar4 = FUN_00532730(param_1);
        cVar2 = FUN_004fbab4(uVar4);
        if (cVar2 != '\x01') {
          return 0xffffffff;
        }
        iVar3 = FUN_00482b7a(param_1 + 0x60c);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar8 = &DAT_00685088;
      }
      else {
        puVar8 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      if (puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4)
                 * 0xc] != local_25) {
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar5 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1532"
        ;
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
        if (pcVar7 == (char *)0x0) {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = (char *)(*piVar6 + 0x15);
        }
        else {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar7;
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar5 = 0x14000002;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar8 = &DAT_00685088;
      }
      else {
        puVar8 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      if (puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 + *(int *)(param_1 + 0x6a0) * 4)
                 * 0xc + 1] != local_26) {
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar5 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1533"
        ;
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
        if (pcVar7 == (char *)0x0) {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = (char *)(*piVar6 + 0x15);
        }
        else {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar7;
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar5 = 0x14000002;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar8 = &DAT_00685088;
      }
      else {
        puVar8 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      if (*(int *)(param_1 + 0x68) == 1) {
        cVar2 = 'C';
      }
      else {
        cVar2 = 'S';
      }
      if (cVar2 == puVar8[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                  *(int *)(param_1 + 0x6a0) * 4) * 0xc + 2]) {
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar5 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1534"
        ;
        piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
        if (pcVar7 == (char *)0x0) {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = (char *)(*piVar6 + 0x15);
        }
        else {
          piVar6 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar7 = strrchr((char *)(*piVar6 + 0x15),0x2f);
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar7;
        puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar5 = 0x14000002;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        puVar8 = &DAT_00685088;
      }
      else {
        puVar8 = (undefined *)0x684f8c;
      }
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar3 = 0x67cf8c;
      }
      else {
        iVar3 = 0x674f8c;
      }
      local_34 = param_1;
      iVar3 = (**(code **)(puVar8 + *(int *)(param_1 + 0x68) * 4 +
                                    *(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar3 +
                                            *(int *)(param_1 + 0x6a0) * 4) * 0xc + 4))(param_1);
      if (iVar3 < 0) {
        unaff_r4 = 0xffffffff;
        bVar1 = false;
      }
      else {
        if (local_34 != 0) {
          local_34 = 0;
        }
        bVar1 = true;
      }
      FUN_004a3964(&local_34);
      if (!bVar1) {
        return unaff_r4;
      }
      uVar4 = FUN_004af090(param_1);
      cVar2 = FUN_004fbab4(uVar4);
    } while (cVar2 == '\x01');
  }
  return 0xffffffff;
}
