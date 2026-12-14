// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、ASN1_INTEGER_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00168c20
// 地址：0x168c20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00168c20(int param_1,int param_2)

{
  ASN1_INTEGER *x;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ASN1_INTEGER *y;
  ASN1_INTEGER *y_00;
  ASN1_INTEGER *x_00;

  if (param_2 != 0 && param_2 != param_1) {
    iVar3 = 0;
    iVar4 = 0;
    if (param_1 == 0) {
      return 0;
    }
    for (; iVar1 = OPENSSL_sk_num(param_2), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar2 = (int *)OPENSSL_sk_value(param_2,iVar3);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (*piVar2 == 0) {
        y = (ASN1_INTEGER *)piVar2[1];
        y_00 = y;
      }
      else {
        if (*piVar2 != 1) {
          return 0;
        }
        y = (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1];
        y_00 = *(ASN1_INTEGER **)piVar2[1];
      }
      while( true ) {
        iVar1 = OPENSSL_sk_num(param_1);
        if (iVar1 <= iVar4) {
          return 0;
        }
        piVar2 = (int *)OPENSSL_sk_value(param_1,iVar4);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        if (*piVar2 == 0) {
          x = (ASN1_INTEGER *)piVar2[1];
          x_00 = x;
        }
        else {
          if (*piVar2 != 1) {
            return 0;
          }
          x = (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1];
          x_00 = *(ASN1_INTEGER **)piVar2[1];
        }
        iVar1 = ASN1_INTEGER_cmp(x,y);
        if (-1 < iVar1) break;
        iVar4 = iVar4 + 1;
      }
      iVar1 = ASN1_INTEGER_cmp(x_00,y_00);
      if (0 < iVar1) {
        return 0;
      }
    }
  }
  return 1;
}
