// 功能：xHttp：判断是否为 LicenseSiteAvaliable。
// 名称：isLicenseSiteAvaliable
// 地址：0x145d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::xHttp::isLicenseSiteAvaliable(char const*) */

undefined4 __thiscall CarbitECSDK::xHttp::isLicenseSiteAvaliable(xHttp *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  iVar1 = FUN_001968e0(this);
  if (iVar1 == 0) {
    ecLog(1,4,"ERROR","[xHttp]isLicenseSiteAvaliable:curl_easy_setopt eror");
    return 0;
  }
  FUN_001a0f84(iVar1,0x2712,param_1);
  FUN_001a0f84(iVar1,0x40,0);
  iVar2 = FUN_00196914(iVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_001969ec(iVar1,0x100012,local_14);
    if ((iVar2 == 0) && (local_14[0] != 0)) {
      ecLog(1,1,"DEBUG","[xHttp]%s isLicenseSiteAvaliable: received Content-Type: %s",param_1,
            local_14[0]);
      return 1;
    }
    ecLog(1,1,"DEBUG","[xHttp]%s isLicenseSiteAvaliable:curl_easy_getinfo =%d",param_1,iVar2);
  }
  else {
    ecLog(1,4,"ERROR","[xHttp]%s isLicenseSiteAvaliable:curl_easy_perform eror,res=%d",param_1,iVar2
         );
  }
  FUN_001969d8(iVar1);
  return 0;
}
