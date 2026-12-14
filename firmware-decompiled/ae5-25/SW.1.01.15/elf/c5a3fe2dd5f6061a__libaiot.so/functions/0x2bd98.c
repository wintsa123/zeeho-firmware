// 功能：实现 mbedtls_pk_parse_key：解析输入并执行相应处理流程；调用 mbedtls_pem_init、mbedtls_pem_read_buffer、mbedtls_pk_info_from_type、mbedtls_pk_setup、FUN_0002b9e8，使用字符串 "-----BEGIN RSA PRIVATE KEY-----"，并访问全局量 LAB_0002bdb4，根据条件分支处理。
// 名称：mbedtls_pk_parse_key
// 地址：0x2bd98
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_pk_parse_key(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;

  mbedtls_pem_init(&local_2c);
  if ((param_3 == 0) || (*(char *)(param_2 + param_3 + -1) != '\0')) goto LAB_0002bdb4;
  iVar1 = mbedtls_pem_read_buffer
                    (&local_2c,"-----BEGIN RSA PRIVATE KEY-----","-----END RSA PRIVATE KEY-----",
                     param_2,param_4,param_5,auStack_30);
  if (iVar1 == 0) {
    uVar2 = mbedtls_pk_info_from_type(1);
    iVar1 = mbedtls_pk_setup(param_1,uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_0002b9e8(*(undefined4 *)(param_1 + 4),local_2c,uStack_28);
      goto LAB_0002be2e;
    }
  }
  else {
    if (iVar1 == -0x1380) {
      return -0x3b80;
    }
    if (iVar1 == -0x1300) {
      return -0x3c00;
    }
    if (iVar1 != -0x1080) {
      return iVar1;
    }
    if (*(char *)(param_2 + param_3 + -1) != '\0') {
LAB_0002bdb4:
      iVar1 = FUN_0002bc38(param_1,param_2,param_3);
      if (iVar1 != 0) {
        mbedtls_pk_free(param_1);
        uVar2 = mbedtls_pk_info_from_type(1);
        iVar1 = mbedtls_pk_setup(param_1,uVar2);
        if ((iVar1 != 0) ||
           (iVar1 = FUN_0002b9e8(*(undefined4 *)(param_1 + 4),param_2,param_3), iVar1 != 0)) {
          mbedtls_pk_free(param_1);
          return -0x3d00;
        }
      }
      return 0;
    }
    iVar1 = mbedtls_pem_read_buffer
                      (&local_2c,"-----BEGIN PRIVATE KEY-----","-----END PRIVATE KEY-----",param_2,0
                       ,0,auStack_30);
    if (iVar1 != 0) {
      if (iVar1 != -0x1080) {
        return iVar1;
      }
      goto LAB_0002bdb4;
    }
    iVar1 = FUN_0002bc38(param_1,local_2c,uStack_28);
LAB_0002be2e:
    if (iVar1 == 0) goto LAB_0002be38;
  }
  mbedtls_pk_free(param_1);
LAB_0002be38:
  mbedtls_pem_free(&local_2c);
  return iVar1;
}
