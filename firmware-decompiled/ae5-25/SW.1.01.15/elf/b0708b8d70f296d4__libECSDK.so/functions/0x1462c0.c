// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：httpBigPost
// 地址：0x1462c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::xHttp::httpBigPost(char const*, curl_slist const*, char const*, int, char*, int) */

undefined4
CarbitECSDK::xHttp::httpBigPost
          (char *param_1,curl_slist *param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001968e0(param_1);
  if (iVar1 != 0) {
    FUN_001a0f84(iVar1,0x2712,param_2);
    FUN_001a0f84(iVar1,0x40,0);
    FUN_001a0f84(iVar1,0x2727,param_3);
    FUN_001a0f84(iVar1,0x271f,param_4);
    FUN_001a0f84(iVar1,0x3c,param_5);
    FUN_001a0f84(iVar1,0x4e2b,&LAB_00145c84_1);
    FUN_001a0f84(iVar1,0x2711,param_6);
    iVar1 = FUN_00196914(iVar1);
    if (iVar1 == 0) {
      FUN_001968c8();
      return 1;
    }
    uVar2 = FUN_0019a900();
    ecLog(1,4,"ERROR","[xHttp]isLicenseSiteAvaliable:curl_easy_perform() failed: %s",uVar2);
    FUN_001968c8();
  }
  FUN_001968c8();
  return 0;
}
