// 功能：实现 X509_VERIFY_PARAM_set1_name：检查条件或比较数据并返回判断结果；调用 CRYPTO_free、BUF_strdup，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_set1_name
// 地址：0x1e8cd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1_name(X509_VERIFY_PARAM *param,char *name)

{
  char *pcVar1;

  if (param->name != (char *)0x0) {
    CRYPTO_free(param->name);
  }
  pcVar1 = BUF_strdup(name);
  param->name = pcVar1;
  return (uint)(pcVar1 != (char *)0x0);
}
