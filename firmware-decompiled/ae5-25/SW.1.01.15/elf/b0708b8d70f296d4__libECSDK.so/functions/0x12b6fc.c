// 功能：实现 encryptData：转换、编码或序列化数据；调用 CarbitECSDK::LicenseManager::encryptData、ecLog、RSA_size、RSA_public_encrypt，使用字符串 "ERROR"，根据条件分支处理，包含循环遍历。
// 名称：encryptData
// 地址：0x12b6fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::encryptData(void const*, int, void*, int&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::encryptData
          (LicenseManager *this,void *param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  int flen;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  RSA *rsa;

  rsa = *(RSA **)(this + 0x18);
  if (rsa == (RSA *)0x0) {
    ecLog(1,4,"ERROR","[LicenseManager]encryptData: no rsa");
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = RSA_size(rsa);
    iVar4 = 0;
    while (0 < param_2) {
      flen = iVar1;
      if (param_2 <= iVar1) {
        flen = param_2;
      }
      param_2 = param_2 - flen;
      iVar2 = RSA_public_encrypt(flen,param_1,param_3,rsa,1);
      param_3 = (void *)((int)param_3 + iVar2);
      iVar4 = iVar4 + iVar2;
      param_1 = (uchar *)((int)param_1 + flen);
      if (iVar2 < 0) {
        return 0xfffffffd;
      }
    }
    uVar3 = 0;
    *param_4 = iVar4;
  }
  return uVar3;
}
