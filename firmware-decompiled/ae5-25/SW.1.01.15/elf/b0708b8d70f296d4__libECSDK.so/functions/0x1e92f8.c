// 功能：实现 X509_VERIFY_PARAM_set1_ip_asc：检查条件或比较数据并返回判断结果；调用 a2i_ipadd、X509_VERIFY_PARAM_set1_ip，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_set1_ip_asc
// 地址：0x1e92f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set1_ip_asc(undefined4 param_1,char *param_2)

{
  int iVar1;
  uchar auStack_20 [20];

  iVar1 = a2i_ipadd(auStack_20,param_2);
  if (iVar1 != 0) {
    X509_VERIFY_PARAM_set1_ip(param_1,auStack_20,iVar1);
  }
  return;
}
