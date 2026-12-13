// 功能：功能未能确认；可见对 ecLog、RSA_size 的调用。
// 名称：decryptData
// 地址：0x12bb6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::decryptData(void const*, int, void*, int&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptData
          (LicenseManager *this,void *param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  uchar *to;
  int flen;
  size_t __n;
  undefined4 uVar2;
  RSA *rsa;

  rsa = *(RSA **)(this + 0x18);
  if (rsa == (RSA *)0x0) {
    uVar2 = 0xfffffffd;
    ecLog(1,4,"ERROR","[LicenseManager]decryptData: no rsa");
  }
  else {
    iVar1 = RSA_size(rsa);
    to = calloc(iVar1 + 1,1);
    if (to == (uchar *)0x0) {
      ecLog(1,4,"ERROR","[LicenseManager]decryptData: decData is NULL");
      return 0xfffffffd;
    }
    *param_4 = 0;
    while (0 < param_2) {
      flen = param_2;
      if (iVar1 <= param_2) {
        flen = iVar1;
      }
      param_2 = param_2 - flen;
      __n = RSA_public_decrypt(flen,param_1,to,rsa,1);
      if ((int)__n < 0) {
        uVar2 = 0xfffffffd;
        ecLog(1,4,"ERROR","[LicenseManager]decryptData: decrypt failed");
        goto LAB_0012bbf0;
      }
      memcpy((void *)(*param_4 + (int)param_3),to,__n);
      *param_4 = *param_4 + __n;
      param_1 = (uchar *)((int)param_1 + flen);
    }
    uVar2 = 0;
LAB_0012bbf0:
    free(to);
  }
  return uVar2;
}
