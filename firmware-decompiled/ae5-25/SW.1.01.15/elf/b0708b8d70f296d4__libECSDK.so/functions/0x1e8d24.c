// 功能：实现 X509_VERIFY_PARAM_set_purpose：检查条件或比较数据并返回判断结果；操作全局量 LAB_000e447c，返回处理结果。
// 名称：X509_VERIFY_PARAM_set_purpose
// 地址：0x1e8d24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set_purpose(X509_VERIFY_PARAM *param,int purpose)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e447c)(&param->purpose);
  return iVar1;
}
