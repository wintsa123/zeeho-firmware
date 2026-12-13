// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：FUN_000312fc
// 地址：0x312fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_000312fc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0 && param_1 != 0) {
    iVar1 = OPENSSL_sk_num();
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        piVar2 = (int *)OPENSSL_sk_value(param_1,iVar3);
        iVar3 = iVar3 + 1;
        if (*piVar2 == param_2) {
          return piVar2;
        }
      } while (iVar3 != iVar1);
    }
  }
  return (int *)0x0;
}
