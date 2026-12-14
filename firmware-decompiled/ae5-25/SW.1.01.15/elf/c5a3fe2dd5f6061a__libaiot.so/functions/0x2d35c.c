// 功能：实现 mbedtls_x509_crt_verify_info：检查条件或比较数据并返回判断结果；调用 snprintf、reason，使用字符串 "%sUnknown reason (this should not happen) "，并访问全局量 UNK_000527f4，根据条件分支处理。
// 名称：mbedtls_x509_crt_verify_info
// 地址：0x2d35c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_crt_verify_info(char *param_1,uint param_2,char *param_3,uint param_4)

{
  uint uVar1;
  uint param1;
  undefined *puVar2;

  puVar2 = &UNK_000527f4;
  param1 = param_2;
  do {
    if (*(char **)(puVar2 + -4) == (char *)0x0) {
      if (param_4 != 0) {
        uVar1 = snprintf(param_1,param1,"%sUnknown reason (this should not happen)\n",param_3);
        if (((int)uVar1 < 0) || (param1 <= uVar1)) {
          return -0x2980;
        }
        param1 = param1 - uVar1;
      }
      return param_2 - param1;
    }
    if ((param_4 & *(uint *)(puVar2 + -8)) != 0) {
      uVar1 = snprintf(param_1,param1,"%s%s\n",param_3,*(char **)(puVar2 + -4));
      if ((int)uVar1 < 0) {
        return -0x2980;
      }
      if (param1 <= uVar1) {
        return -0x2980;
      }
      param1 = param1 - uVar1;
      param_1 = param_1 + uVar1;
      param_4 = param_4 ^ *(uint *)(puVar2 + -8);
    }
    puVar2 = puVar2 + 8;
  } while( true );
}
