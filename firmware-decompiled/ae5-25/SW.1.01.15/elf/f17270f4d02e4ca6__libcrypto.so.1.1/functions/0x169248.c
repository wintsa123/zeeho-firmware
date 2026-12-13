// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：X509v3_asid_is_canonical
// 地址：0x169248
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509v3_asid_is_canonical(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (undefined4 *)0x0) {
    return true;
  }
  piVar2 = (int *)*param_1;
  if (((piVar2 == (int *)0x0) || (*piVar2 == 0)) ||
     ((*piVar2 == 1 &&
      ((iVar1 = OPENSSL_sk_num(piVar2[1]), iVar1 != 0 && (iVar1 = FUN_00168cbc(piVar2), iVar1 != 0))
      )))) {
    piVar2 = (int *)param_1[1];
    if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
      return true;
    }
    if ((*piVar2 == 1) && (iVar1 = OPENSSL_sk_num(piVar2[1]), iVar1 != 0)) {
      iVar1 = FUN_00168cbc(piVar2);
      return iVar1 != 0;
    }
  }
  return false;
}
