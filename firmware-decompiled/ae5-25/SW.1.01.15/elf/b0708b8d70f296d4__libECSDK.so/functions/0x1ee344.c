// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_ext_by_NID、X509_get_ext、X509_EXTENSION_get_critical，根据条件分支处理，返回处理结果。
// 名称：FUN_001ee344
// 地址：0x1ee344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001ee344(undefined4 param_1,X509 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  X509_EXTENSION *ex;
  uint uVar3;

  uVar1 = param_2->ex_flags;
  uVar3 = uVar1 & 2;
  if (param_3 == 0) {
    if ((((uVar3 == 0) ||
         (((param_2->ex_kusage & 0xffffff3f) == 0 && ((param_2->ex_kusage & 0xc0) != 0)))) &&
        ((uVar1 & 4) != 0)) && (param_2->ex_xkusage == 0x40)) {
      iVar2 = X509_get_ext_by_NID(param_2,0x7e,-1);
      if (iVar2 < 0) {
        return 1;
      }
      ex = X509_get_ext(param_2,iVar2);
      iVar2 = X509_EXTENSION_get_critical(ex);
      return (uint)(iVar2 != 0);
    }
  }
  else if ((uVar3 == 0) || ((param_2->ex_kusage & 4) != 0)) {
    if ((int)(uVar1 << 0x1f) < 0) {
      return (uVar1 & 0x1f) >> 4;
    }
    if ((uVar1 & 0x2040) == 0x2040) {
      return 3;
    }
    if (uVar3 != 0) {
      return 4;
    }
    if ((int)(uVar1 << 0x1c) < 0) {
      if ((param_2->ex_nscert & 7) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 5;
      }
      return uVar1;
    }
  }
  return 0;
}
