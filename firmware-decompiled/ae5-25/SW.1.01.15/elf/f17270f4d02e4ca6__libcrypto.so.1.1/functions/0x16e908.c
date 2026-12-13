// 功能：功能未能确认；可见对 X509_get_ext_by_NID、X509_get_ext 的调用。
// 名称：FUN_0016e908
// 地址：0x16e908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0016e908(undefined4 param_1,X509 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  X509_EXTENSION *ex;
  uint uVar3;

  if (param_3 == 0) {
    uVar2 = 0;
    if ((((-1 < param_2[1].references << 0x1e) ||
         ((((uint)param_2[1].name & 0xffffff3f) == 0 && (((uint)param_2[1].name & 0xc0) != 0)))) &&
        (param_2[1].references << 0x1d < 0)) && (param_2[1].ex_data.sk == (stack_st_void *)0x40)) {
      iVar1 = X509_get_ext_by_NID(param_2,0x7e,-1);
      if (-1 < iVar1) {
        ex = X509_get_ext(param_2,iVar1);
        iVar1 = X509_EXTENSION_get_critical(ex);
        return (uint)(iVar1 != 0);
      }
      uVar2 = 1;
    }
  }
  else {
    uVar3 = param_2[1].references;
    if (((uVar3 & 2) == 0) || (uVar2 = 0, ((uint)param_2[1].name & 4) != 0)) {
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar2 = (uVar3 & 0x1f) >> 4;
      }
      else {
        if ((uVar3 & 0x2040) == 0x2040) {
          return 3;
        }
        if ((uVar3 & 2) != 0) {
          return 4;
        }
        if ((int)(uVar3 << 0x1c) < 0) {
          if ((param_2[1].ex_data.dummy & 7U) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 5;
          }
          return uVar3;
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
