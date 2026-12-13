// 功能：ECSDKImp：初始化 QrCodeBmpSize。
// 名称：initQrCodeBmpSize
// 地址：0xebf88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::initQrCodeBmpSize(char const*, CarbitECSDK::ECQrCodeParam const*,
   CarbitECSDK::ECQrCodeBmpParam const*) */

void __thiscall
CarbitECSDK::ECSDKImp::initQrCodeBmpSize
          (ECSDKImp *this,char *param_1,ECQrCodeParam *param_2,ECQrCodeBmpParam *param_3)

{
  char *pcVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pcVar1 = param_1;
  ecLog(1,1,"DEBUG","[ECSDKImp]initQrCodeBmpSize begin: content=%s",param_1);
  local_28 = 0;
  uStack_24 = 1;
  local_20 = 0x28;
  uStack_1c = 0xffffffff;
  if (param_2 != (ECQrCodeParam *)0x0) {
    local_28 = *(undefined4 *)param_2;
    uStack_24 = *(undefined4 *)(param_2 + 4);
    local_20 = *(undefined4 *)(param_2 + 8);
    uStack_1c = *(undefined4 *)(param_2 + 0xc);
  }
  local_34 = 100;
  uStack_30 = 0xffffff;
  local_2c = 0xff;
  if (param_3 != (ECQrCodeBmpParam *)0x0) {
    local_34 = *(undefined4 *)param_3;
    uStack_30 = *(undefined4 *)(param_3 + 4);
    local_2c = *(undefined4 *)(param_3 + 8);
  }
  ecLog(1,1,"DEBUG","[ECSDKImp]initQrCodeBmpSize end",pcVar1);
  genQrCodeBegin(param_1,&local_28,&local_34);
  return;
}
