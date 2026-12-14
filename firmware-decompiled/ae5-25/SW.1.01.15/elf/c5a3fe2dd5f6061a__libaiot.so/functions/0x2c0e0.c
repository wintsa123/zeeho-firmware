// 功能：实现 mbedtls_pem_read_buffer：查询、读取或获取所需数据；调用 strstr、strlen、memcmp、mbedtls_base64_decode、mbedtls_calloc，使用字符串 "Proc-Type: 4,ENCRYPTED"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_pem_read_buffer
// 地址：0x2c0e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_pem_read_buffer
              (undefined4 *param_1,char *param_2,char *param_3,char *param_4,undefined4 param_5,
              undefined4 param_6,int *param_7)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  void *__ptr;
  char *pcVar5;
  int iVar6;
  size_t local_24 [2];

  if (param_1 == (undefined4 *)0x0) {
    iVar6 = -0x1480;
  }
  else {
    pcVar1 = strstr(param_4,param_2);
    if (((pcVar1 != (char *)0x0) && (pcVar2 = strstr(param_4,param_3), pcVar2 != (char *)0x0)) &&
       (pcVar1 < pcVar2)) {
      sVar3 = strlen(param_2);
      pcVar5 = pcVar1 + sVar3;
      if (pcVar1[sVar3] == ' ') {
        pcVar5 = pcVar5 + 1;
      }
      if (*pcVar5 == '\r') {
        pcVar5 = pcVar5 + 1;
      }
      if (*pcVar5 == '\n') {
        pcVar5 = pcVar5 + 1;
        sVar3 = strlen(param_3);
        pcVar1 = pcVar2 + sVar3;
        if (pcVar2[sVar3] == ' ') {
          pcVar1 = pcVar1 + 1;
        }
        if (*pcVar1 == '\r') {
          pcVar1 = pcVar1 + 1;
        }
        if (*pcVar1 == '\n') {
          pcVar1 = pcVar1 + 1;
        }
        iVar6 = (int)pcVar2 - (int)pcVar5;
        *param_7 = (int)pcVar1 - (int)param_4;
        if ((0x15 < iVar6) && (iVar4 = memcmp(pcVar5,"Proc-Type: 4,ENCRYPTED",0x16), iVar4 == 0)) {
          return -0x1400;
        }
        if (pcVar2 <= pcVar5) {
          return -0x1100;
        }
        iVar4 = mbedtls_base64_decode(0,0,local_24,pcVar5,iVar6);
        if (iVar4 == -0x2c) {
          return -0x112c;
        }
        __ptr = mbedtls_calloc(1,local_24[0]);
        if (__ptr == (void *)0x0) {
          return -0x1180;
        }
        iVar6 = mbedtls_base64_decode(__ptr,local_24[0],local_24,pcVar5,iVar6);
        if (iVar6 == 0) {
          *param_1 = __ptr;
          param_1[1] = local_24[0];
          return 0;
        }
        mbedtls_platform_zeroize(__ptr,local_24[0]);
        mbedtls_free(__ptr);
        return iVar6 + -0x1100;
      }
    }
    iVar6 = -0x1080;
  }
  return iVar6;
}
