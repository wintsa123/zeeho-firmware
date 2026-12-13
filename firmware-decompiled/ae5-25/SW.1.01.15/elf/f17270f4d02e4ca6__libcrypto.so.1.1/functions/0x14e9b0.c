// 功能：功能未能确认；可见对 OPENSSL_sk_free 的调用。
// 名称：OPENSSL_sk_pop_free
// 地址：0x14e9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_pop_free(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (0 < iVar3) {
    iVar2 = param_1[1];
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar4 * 4);
      while (iVar1 != 0) {
        (*param_2)();
        iVar3 = *param_1;
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) goto LAB_0014e9e4;
        iVar2 = param_1[1];
        iVar1 = *(int *)(iVar2 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
LAB_0014e9e4:
  OPENSSL_sk_free(param_1);
  return;
}
