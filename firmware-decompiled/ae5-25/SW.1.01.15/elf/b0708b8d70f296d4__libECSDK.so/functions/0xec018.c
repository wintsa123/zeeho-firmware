// 功能：实现 generateQrCodeBmp：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::generateQrCodeBmp、ecLog、genQrCodeBmp、genQrCodeEnd，使用字符串 "DEBUG"，返回处理结果。
// 名称：generateQrCodeBmp
// 地址：0xec018
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::generateQrCodeBmp(unsigned char*, char const*) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::generateQrCodeBmp(ECSDKImp *this,uchar *param_1,char *param_2)

{
  undefined4 uVar1;

  ecLog(1,1,"DEBUG","[ECSDKImp]generateQrCodeBmp begin");
  uVar1 = genQrCodeBmp(param_1,param_2);
  genQrCodeEnd();
  ecLog(1,1,"DEBUG","[ECSDKImp]generateQrCodeBmp end");
  return uVar1;
}
