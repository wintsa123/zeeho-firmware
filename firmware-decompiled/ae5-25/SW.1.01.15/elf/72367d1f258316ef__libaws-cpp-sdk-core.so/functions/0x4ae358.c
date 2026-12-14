// 功能：根据握手类型位标志返回 Negotiation/ClientHello 等名称
// 名称：s2n_connection_get_handshake_type_name
// 地址：0x4ae358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * s2n_connection_get_handshake_type_name(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  size_t sVar8;
  uint uVar9;
  uint local_24;
  uint local_20;
  undefined *local_1c;
  undefined **local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1144"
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
    pcVar4 = (char *)0x0;
  }
  else {
    uVar6 = FUN_004abfd8(param_1 + 0x60c);
    iVar5 = FUN_004fbab4(uVar6);
    if (iVar5 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar9 = *(uint *)(param_1 + 0x69c);
      if (uVar9 == 0) {
        pcVar4 = "INITIAL";
      }
      else {
        local_14 = &PTR_s_NEGOTIATED__006851f8;
        uVar7 = FUN_004a4ae4(param_1);
        if (uVar7 < 0x22) {
          local_14 = &PTR_s_NEGOTIATED__006851d8;
        }
        if ((&DAT_00689a30)[uVar9 * 0x8e] == '\0') {
          local_1c = &DAT_00689a30 + uVar9 * 0x8e;
          local_20 = 0x8e;
          for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
            if ((uVar9 & 1 << (local_24 & 0xff)) != 0) {
              sVar8 = strlen(local_14[local_24]);
              if (local_20 < sVar8) {
                sVar8 = local_20;
              }
              else {
                sVar8 = strlen(local_14[local_24]);
              }
              if ((sVar8 != 0) &&
                 (iVar5 = FUN_004f4544(local_1c,local_14[local_24],sVar8), iVar5 == 0)) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1179"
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
                return (char *)0x0;
              }
              local_1c[sVar8] = 0;
              local_1c = local_1c + sVar8;
              local_20 = local_20 - sVar8;
            }
          }
          if ((local_1c != &DAT_00689a30 + uVar9 * 0x8e) && (local_1c[-1] == '|')) {
            local_1c[-1] = 0;
          }
          pcVar4 = &DAT_00689a30 + uVar9 * 0x8e;
        }
        else {
          pcVar4 = &DAT_00689a30 + uVar9 * 0x8e;
        }
      }
    }
    else {
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}
