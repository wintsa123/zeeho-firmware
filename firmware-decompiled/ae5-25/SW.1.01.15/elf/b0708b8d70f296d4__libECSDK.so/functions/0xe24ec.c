// 功能：通过过程链接表转发对 CarbitECSDK::xHttp::httpBigPost 的调用。
// 名称：httpBigPost
// 地址：0xe24ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::xHttp::httpBigPost
               (char *param_1,curl_slist *param_2,char *param_3,int param_4,char *param_5,
               int param_6)

{
  httpBigPost(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
