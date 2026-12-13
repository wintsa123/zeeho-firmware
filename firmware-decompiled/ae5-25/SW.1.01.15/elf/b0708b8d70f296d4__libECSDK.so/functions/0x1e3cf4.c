// 功能：功能未能确认；可见对 sk_dup、sk_num 的调用。
// 名称：X509_chain_up_ref
// 地址：0x1e3cf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * X509_chain_up_ref(_STACK *param_1)

{
  _STACK *p_Var1;
  void *pvVar2;
  int iVar3;
  int iVar4;

  p_Var1 = sk_dup(param_1);
  if (p_Var1 != (_STACK *)0x0) {
    iVar4 = 0;
    while( true ) {
      iVar3 = sk_num(p_Var1);
      if (iVar3 <= iVar4) break;
      pvVar2 = sk_value(p_Var1,iVar4);
      CRYPTO_add_lock((int *)((int)pvVar2 + 0x10),1,3,"x509_cmp.c",0x1f1);
      iVar4 = iVar4 + 1;
    }
  }
  return p_Var1;
}
