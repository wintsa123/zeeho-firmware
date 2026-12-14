// 功能：实现 mbedtls_ssl_parse_finished：解析输入并执行相应处理流程；调用 mbedtls_debug_print_msg、mbedtls_ssl_read_record、mbedtls_debug_print_ret、mbedtls_ssl_send_alert_message、mbedtls_ssl_recv_flight_completed，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002b0e0，根据条件分支处理。
// 名称：mbedtls_ssl_parse_finished
// 地址：0x2afc8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_parse_finished(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte local_25;
  byte abStack_24 [16];

  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x194e,"=> parse finished")
  ;
  (**(code **)(param_1[0xc] + 0x1f0))(param_1,abStack_24,~*(byte *)(*param_1 + 0x78) & 1);
  iVar4 = mbedtls_ssl_read_record(param_1,1);
  if (iVar4 != 0) {
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1954,"mbedtls_ssl_read_record",iVar4
              );
    return iVar4;
  }
  if (param_1[0x1b] != 0x16) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x195a,"bad finished message");
    mbedtls_ssl_send_alert_message(param_1,2,10);
    return -0x7700;
  }
  if (*(char *)param_1[0x19] == '\x14') {
    bVar2 = *(byte *)(*param_1 + 0x78);
    if ((bVar2 & 2) == 0) {
      iVar4 = 4;
    }
    else {
      iVar4 = 0xc;
    }
    if (param_1[0x20] == iVar4 + 0xc) {
      local_25 = 0;
      iVar6 = 0;
      do {
        iVar3 = iVar6 + iVar4;
        pbVar1 = abStack_24 + iVar6;
        iVar6 = iVar6 + 1;
        local_25 = local_25 | ((char *)param_1[0x19])[iVar3] ^ *pbVar1;
      } while (iVar6 != 0xc);
      if (local_25 == 0) {
        if (*(int *)(param_1[0xc] + 0x2c0) == 0) {
          iVar4 = param_1[1] + 1;
        }
        else {
          if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_0002b0e0;
          iVar4 = 10;
        }
        param_1[1] = iVar4;
LAB_0002b0e0:
        if ((bVar2 & 2) != 0) {
          mbedtls_ssl_recv_flight_completed(param_1);
        }
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1992,"<= parse finished");
        return 0;
      }
      uVar5 = 0x1974;
      goto LAB_0002b080;
    }
  }
  uVar5 = 0x196b;
LAB_0002b080:
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar5,"bad finished message");
  mbedtls_ssl_send_alert_message(param_1,2,0x32);
  return -0x7e80;
}
