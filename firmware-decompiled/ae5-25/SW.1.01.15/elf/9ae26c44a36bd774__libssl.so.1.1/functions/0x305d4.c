// 功能：功能未能确认；可见对 OPENSSL_sk_dup、OPENSSL_sk_num 的调用。
// 名称：SSL_set_ciphersuites
// 地址：0x305d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_ciphersuites(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar4 = FUN_00030564(param_1 + 0xc0);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0xb8) == 0)) {
    return iVar4;
  }
  uVar7 = *(undefined4 *)(param_1 + 0xc0);
  piVar6 = (int *)(param_1 + 0xbc);
  piVar5 = (int *)(param_1 + 0xb8);
  iVar4 = OPENSSL_sk_dup(*piVar5);
  if (iVar4 != 0) {
    while ((iVar1 = OPENSSL_sk_num(iVar4), 0 < iVar1 &&
           (iVar1 = OPENSSL_sk_value(iVar4), *(int *)(iVar1 + 0x20) == 0x304))) {
      OPENSSL_sk_delete(iVar4,0);
    }
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(uVar7), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      uVar2 = OPENSSL_sk_value(uVar7,iVar1);
      OPENSSL_sk_insert(iVar4,uVar2,iVar1);
    }
    iVar1 = OPENSSL_sk_dup(iVar4);
    if (iVar1 != 0) {
      OPENSSL_sk_free(*piVar6);
      *piVar6 = iVar1;
      OPENSSL_sk_set_cmp_func(iVar1,&LAB_0003496c_1);
      OPENSSL_sk_sort(*piVar6);
      OPENSSL_sk_free(*piVar5);
      *piVar5 = iVar4;
      return 1;
    }
  }
  return 0;
}
