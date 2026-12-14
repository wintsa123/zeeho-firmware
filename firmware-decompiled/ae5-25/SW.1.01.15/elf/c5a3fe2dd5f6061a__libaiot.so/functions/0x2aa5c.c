// 功能：实现 mbedtls_ssl_parse_certificate：解析输入并执行相应处理流程；调用 mbedtls_debug_print_msg、mbedtls_ssl_read_record、mbedtls_debug_print_ret、mbedtls_ssl_send_alert_message、mbedtls_x509_crt_free，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002aadc，根据条件分支处理。
// 名称：mbedtls_ssl_parse_certificate
// 地址：0x2aa5c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_parse_certificate
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;

  iVar10 = *(int *)param_1[0x10];
  uVar9 = (*(byte *)(*param_1 + 0x78) & 0xf) >> 2;
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1547,"=> parse certificate",param_2,
             param_3,param_4);
  uVar4 = *(uint *)(iVar10 + 0x10);
  if ((uVar4 < 0xc) && ((~(0x960U >> (uVar4 & 0xff)) & 1) == 0)) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x154e,"<= skip parse certificate",
               param_2,param_3,param_4);
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  iVar1 = mbedtls_ssl_read_record(param_1,1);
  if (iVar1 != 0) {
    pcVar11 = "mbedtls_ssl_read_record";
    uVar5 = 0x156f;
LAB_0002aadc:
    mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar5,pcVar11,iVar1);
    return iVar1;
  }
  param_1[1] = param_1[1] + 1;
  if (param_1[0x1b] != 0x16) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x15ac,"bad certificate message",
               param_2,param_3,param_4);
    mbedtls_ssl_send_alert_message(param_1,2,10);
    return -0x7700;
  }
  pcVar11 = (char *)param_1[0x19];
  if (*pcVar11 == '\v') {
    if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
      iVar1 = 4;
    }
    else {
      iVar1 = 0xc;
    }
    if (iVar1 + 6U <= (uint)param_1[0x20]) {
      if ((pcVar11[iVar1] == '\0') &&
         (uVar4 = iVar1 + 3,
         param_1[0x20] == CONCAT11(pcVar11[iVar1 + 1],pcVar11[iVar1 + 2]) + uVar4)) {
        if (*(int *)(param_1[0xb] + 0x5c) != 0) {
          mbedtls_x509_crt_free();
          mbedtls_free(*(void **)(param_1[0xb] + 0x5c));
        }
        iVar1 = param_1[0xb];
        pvVar2 = mbedtls_calloc(1,0x138);
        *(void **)(iVar1 + 0x5c) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x15d5,"alloc(%d bytes) failed",
                     0x138,param_3,param_4);
          mbedtls_ssl_send_alert_message(param_1,2,0x50);
          return -0x7f00;
        }
        iVar1 = 0;
        mbedtls_x509_crt_init(*(undefined4 *)(param_1[0xb] + 0x5c));
LAB_0002abe0:
        do {
          uVar6 = param_1[0x20];
          if (uVar6 <= uVar4) {
            iVar7 = *(int *)(param_1[0xb] + 0x5c);
            mbedtls_debug_print_crt
                      (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1619,"peer certificate",
                       iVar7);
            if (uVar9 == 0) goto LAB_0002aca8;
            iVar1 = *param_1;
            iVar8 = *(int *)(param_1[0xc] + 0x1c);
            if (iVar8 == 0) {
              iVar8 = *(int *)(iVar1 + 0x4c);
              uVar5 = *(undefined4 *)(iVar1 + 0x50);
            }
            else {
              uVar5 = *(undefined4 *)(param_1[0xc] + 0x20);
            }
            iVar7 = param_1[0xb] + 0x60;
            iVar1 = mbedtls_x509_crt_verify_with_profile
                              (*(undefined4 *)(param_1[0xb] + 0x5c),iVar8,uVar5,
                               *(undefined4 *)(iVar1 + 0x44),param_1[0x31],iVar7,
                               *(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x38));
            if (iVar1 != 0) {
              iVar7 = iVar1;
              mbedtls_debug_print_ret
                        (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1658,"x509_verify_cert",
                         iVar1);
            }
            iVar10 = mbedtls_ssl_check_cert_usage
                               (*(undefined4 *)(param_1[0xb] + 0x5c),iVar10,
                                ~*(byte *)(*param_1 + 0x78) & 1,param_1[0xb] + 0x60);
            if ((iVar10 == 0) ||
               (mbedtls_debug_print_msg
                          (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1675,
                           "bad certificate (usage extensions)"), iVar1 != 0)) {
              if ((uVar9 != 1) || ((iVar1 != -0x2700 && (iVar1 != -0x7a00)))) {
                if ((iVar8 == 0) && (uVar9 == 2)) goto LAB_0002ae26;
                if (iVar1 != 0) goto LAB_0002ae3e;
              }
LAB_0002ac84:
              iVar1 = 0;
            }
            else {
              if (uVar9 == 1) goto LAB_0002ac84;
              if ((iVar8 == 0) && (uVar9 == 2)) {
LAB_0002ae26:
                mbedtls_debug_print_msg
                          (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1689,"got no CA chain");
                iVar1 = -0x7680;
              }
              else {
                iVar1 = -0x7a00;
              }
LAB_0002ae3e:
              mbedtls_ssl_send_alert_message(param_1,2);
            }
            iVar10 = *(int *)(param_1[0xb] + 0x60);
            if (iVar10 == 0) {
              mbedtls_debug_print_msg
                        (param_1,3,"external/mbedtls/library/ssl_tls.c",0x16b4,
                         "Certificate verification flags clear");
            }
            else {
              mbedtls_debug_print_msg
                        (param_1,3,"external/mbedtls/library/ssl_tls.c",0x16af,
                         "! Certificate verification flags %x",iVar10);
              iVar7 = iVar10;
            }
LAB_0002aca8:
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x16b9,"<= parse certificate",
                       iVar7);
            return iVar1;
          }
          uVar3 = uVar4 + 3;
          if (uVar6 < uVar3) {
            uVar5 = 0x15e3;
            goto LAB_0002ab46;
          }
          iVar1 = param_1[0x19];
          if (*(char *)(iVar1 + uVar4) != '\0') {
            uVar5 = 0x15ea;
            goto LAB_0002ab46;
          }
          uVar4 = (uint)CONCAT11(*(undefined1 *)(uVar4 + iVar1 + 1),
                                 *(undefined1 *)(uVar4 + iVar1 + 2));
          if ((uVar4 < 0x80) || (uVar4 = uVar3 + uVar4, uVar6 < uVar4)) {
            uVar5 = 0x15f6;
            goto LAB_0002ab46;
          }
          iVar1 = mbedtls_x509_crt_parse_der(*(undefined4 *)(param_1[0xb] + 0x5c),uVar3 + iVar1);
          if (iVar1 == -0x2580) {
            uVar5 = 0x2b;
            goto LAB_0002ad34;
          }
          if (-0x2580 < iVar1) {
            if (iVar1 != 0) break;
            goto LAB_0002abe0;
          }
          if (iVar1 == -0x2880) {
            uVar5 = 0x50;
            goto LAB_0002ad34;
          }
        } while (iVar1 == -0x262e);
        uVar5 = 0x2a;
LAB_0002ad34:
        mbedtls_ssl_send_alert_message(param_1,2,uVar5);
        pcVar11 = " mbedtls_x509_crt_parse_der";
        uVar5 = 0x1612;
        goto LAB_0002aadc;
      }
      uVar5 = 0x15c5;
      goto LAB_0002ab46;
    }
  }
  uVar5 = 0x15b5;
LAB_0002ab46:
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar5,"bad certificate message",param_2,
             param_3,param_4);
  mbedtls_ssl_send_alert_message(param_1,2,0x32);
  return -0x7a00;
}
