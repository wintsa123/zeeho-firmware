// 功能：实现 mbedtls_ssl_prepare_handshake_record：处理相关业务逻辑；调用 mbedtls_debug_print_msg、u、mbedtls_ssl_resend、mbedtls_debug_print_ret、FUN_00026480，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_prepare_handshake_record
// 地址：0x28a04
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_prepare_handshake_record
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;

  uVar9 = param_1[0x1c];
  if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0xc;
  }
  if (uVar9 < uVar4) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0xe22,
               "handshake message too short: %d",uVar9,param_3,param_4);
    return 0xffff8e00;
  }
  pbVar2 = (byte *)param_1[0x19];
  iVar7 = ((uint)pbVar2[2] << 8 | (uint)pbVar2[1] << 0x10 | (uint)pbVar2[3]) + uVar4;
  param_1[0x20] = iVar7;
  uVar4 = (uint)*pbVar2;
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0xe29,
             "handshake message: msglen = %d, type = %d, hslen = %d",uVar9,uVar4,iVar7);
  if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
    if ((uint)param_1[0x1c] < (uint)param_1[0x20]) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0xe73,
                 "TLS handshake fragmentation not supported",uVar9,uVar4,iVar7);
      return 0xffff8f80;
    }
    return *(byte *)(*param_1 + 0x78) & 2;
  }
  pcVar8 = (char *)param_1[0x19];
  uVar3 = (uint)(byte)pcVar8[2] << 8 | (uint)(byte)pcVar8[1] << 0x10 | (uint)(byte)pcVar8[3];
  uVar1 = (uint)(byte)pcVar8[7] << 8 | (uint)(byte)pcVar8[6] << 0x10 | (uint)(byte)pcVar8[8];
  uVar5 = (uint)(byte)pcVar8[10] << 8 | (uint)(byte)pcVar8[9] << 0x10 | (uint)(byte)pcVar8[0xb];
  if (((uVar3 < uVar1) || (uVar3 - uVar1 < uVar5)) || ((uint)param_1[0x1c] < uVar5 + 0xc)) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0xe35,"invalid handshake header",uVar9
               ,uVar4,iVar7);
    return 0xffff8e00;
  }
  iVar6 = param_1[0xc];
  if (iVar6 != 0) {
    uVar1 = (*(ushort *)(pcVar8 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar8 + 4) >> 8);
    if (param_1[1] == 0x10) {
      bVar10 = *pcVar8 == '\x01';
    }
    else {
      bVar10 = *(uint *)(iVar6 + 0x28) == uVar1;
    }
    if (!bVar10) {
      uVar9 = *(uint *)(iVar6 + 0x28);
      if (uVar9 < uVar1) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xe41,
                   "received future handshake message of sequence number %u (next %u)",uVar1,uVar9,
                   iVar7);
        return 0xffff9b80;
      }
      if ((*(int *)(iVar6 + 0x48) - 1U == uVar1) && (*pcVar8 != '\x03')) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xe4d,
                   "received message from last flight, message_seq = %d, start_of_flight = %d",uVar1
                   ,*(int *)(iVar6 + 0x48),iVar7);
        uVar9 = mbedtls_ssl_resend(param_1);
        if (uVar9 != 0) {
          mbedtls_debug_print_ret
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0xe54,"mbedtls_ssl_resend",uVar9
                    );
          return uVar9;
        }
      }
      else {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xe5a,
                   "dropping out-of-sequence message: message_seq = %d, expected = %d",uVar1,uVar9,
                   iVar7);
      }
      return 0xffff9a80;
    }
  }
  iVar6 = FUN_00026480(param_1);
  if (iVar6 == 1) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xe6a,
               "found fragmented DTLS handshake message",uVar9,uVar4,iVar7);
    return 0xffff9b80;
  }
  return 0;
}
