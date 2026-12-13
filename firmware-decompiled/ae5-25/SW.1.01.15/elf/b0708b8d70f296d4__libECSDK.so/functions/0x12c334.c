// 功能：功能未能确认；可见对 base64Decode、decryptData 的调用。
// 名称：decryptBase64String
// 地址：0x12c334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::decryptBase64String(void const*, int, void*, int&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptBase64String
          (LicenseManager *this,void *param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  int iStack_101c;
  undefined1 auStack_1018 [4100];

  iStack_101c = 0;
  iVar1 = base64Decode(param_1,param_2,auStack_1018,&iStack_101c);
  if (((iVar1 == 0) && (iStack_101c != 0)) &&
     (iVar1 = decryptData(this,auStack_1018,iStack_101c,param_3,param_4), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffffd;
}
