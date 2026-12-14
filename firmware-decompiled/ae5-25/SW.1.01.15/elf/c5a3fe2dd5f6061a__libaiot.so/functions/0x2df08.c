// 功能：实现 mbedtls_x509_crt_parse：解析输入并执行相应处理流程；调用 strstr、mbedtls_pem_init、mbedtls_pem_read_buffer、mbedtls_x509_crt_parse_der、mbedtls_pem_free，使用字符串 "-----BEGIN CERTIFICATE-----"，并访问全局量 LAB_0002dfac，根据条件分支处理。
// 名称：mbedtls_x509_crt_parse
// 地址：0x2df08
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_crt_parse(int param_1,char *param_2,uint param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    iVar3 = -0x2800;
  }
  else {
    if (((param_3 != 0) && (param_2[param_3 - 1] == '\0')) &&
       (pcVar2 = strstr(param_2,"-----BEGIN CERTIFICATE-----"), pcVar2 != (char *)0x0)) {
      iVar3 = 0;
      iVar5 = 0;
      bVar1 = false;
LAB_0002dfac:
      do {
        if (param_3 < 2) {
LAB_0002dfb0:
          if (bVar1) {
            return iVar5;
          }
          if (iVar3 == 0) {
            return -0x2780;
          }
          return iVar3;
        }
        mbedtls_pem_init(&local_34);
        iVar4 = mbedtls_pem_read_buffer
                          (&local_34,"-----BEGIN CERTIFICATE-----","-----END CERTIFICATE-----",
                           param_2,0,0,&local_38);
        if (iVar4 == 0) {
          param_3 = param_3 - local_38;
          param_2 = param_2 + local_38;
          iVar4 = mbedtls_x509_crt_parse_der(param_1,local_34,uStack_30);
          mbedtls_pem_free(&local_34);
          if (iVar4 == 0) {
            bVar1 = true;
            goto LAB_0002dfac;
          }
          if (iVar4 == -0x2880) {
            return -0x2880;
          }
        }
        else {
          if (iVar4 == -0x1480) {
            return -0x1480;
          }
          if (iVar4 == -0x1080) goto LAB_0002dfb0;
          mbedtls_pem_free(&local_34);
          param_3 = param_3 - local_38;
          param_2 = param_2 + local_38;
        }
        if (iVar3 == 0) {
          iVar3 = iVar4;
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
    iVar3 = mbedtls_x509_crt_parse_der(param_1,param_2,param_3);
  }
  return iVar3;
}
