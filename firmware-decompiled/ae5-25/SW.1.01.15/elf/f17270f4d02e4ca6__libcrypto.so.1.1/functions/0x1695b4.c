// 功能：功能未能确认；可见对 OPENSSL_sk_num、ERR_put_error 的调用。
// 名称：X509v3_asid_canonize
// 地址：0x1695b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509v3_asid_canonize(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (undefined4 *)0x0) {
    return true;
  }
  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    if ((*piVar2 != 1) || (iVar1 = OPENSSL_sk_num(piVar2[1]), iVar1 == 0)) goto LAB_001695ca;
    iVar1 = FUN_00168e94(piVar2);
    if (iVar1 == 0) {
      return false;
    }
  }
  piVar2 = (int *)param_1[1];
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return true;
  }
  if ((*piVar2 == 1) && (iVar1 = OPENSSL_sk_num(piVar2[1]), iVar1 != 0)) {
    iVar1 = FUN_00168e94(piVar2);
    return iVar1 != 0;
  }
LAB_001695ca:
  ERR_put_error(0x22,0xa1,0x74,"crypto/x509v3/v3_asid.c",0x170);
  return false;
}
