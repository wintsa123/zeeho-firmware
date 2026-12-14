// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_printf，使用字符串 "[[%s]] "，根据条件分支处理。
// 名称：FUN_00216088
// 地址：0x216088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00216088(undefined4 *param_1,BIO *param_2)

{
  if ((char *)param_1[1] == (char *)0x0) {
    BIO_printf(param_2,"[[%s]]\n");
    return;
  }
  BIO_printf(param_2,"[%s] %s=%s\n",(char *)*param_1,(char *)param_1[1],(char *)param_1[2]);
  return;
}
