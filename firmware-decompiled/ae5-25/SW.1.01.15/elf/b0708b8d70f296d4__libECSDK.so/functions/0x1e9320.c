// 功能：功能未能确认；可见对 sk_new、sk_find 的调用。
// 名称：X509_VERIFY_PARAM_add0_table
// 地址：0x1e9320
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_add0_table(X509_VERIFY_PARAM *param)

{
  int iVar1;
  X509_VERIFY_PARAM *param_00;

  if (DAT_00372c24 == (_STACK *)0x0) {
    DAT_00372c24 = sk_new((cmp *)&DAT_001e8b81);
    if (DAT_00372c24 == (_STACK *)0x0) {
      return 0;
    }
  }
  else {
    iVar1 = sk_find(DAT_00372c24,param);
    if (iVar1 != -1) {
      param_00 = sk_value(DAT_00372c24,iVar1);
      X509_VERIFY_PARAM_free(param_00);
      sk_delete(DAT_00372c24,iVar1);
    }
  }
  iVar1 = sk_push(DAT_00372c24,param);
  return (uint)(iVar1 != 0);
}
