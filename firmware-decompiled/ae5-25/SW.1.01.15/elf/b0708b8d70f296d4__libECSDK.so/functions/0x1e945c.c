// 功能：功能未能确认；可见对 sk_new、sk_push 的调用。
// 名称：X509V3_EXT_add
// 地址：0x1e945c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add(X509V3_EXT_METHOD *ext)

{
  int iVar1;

  if (DAT_00372c44 == (_STACK *)0x0) {
    DAT_00372c44 = sk_new((cmp *)&LAB_001e9438_1);
    if (DAT_00372c44 == (_STACK *)0x0) {
      iVar1 = 0x4d;
      goto LAB_001e9484;
    }
  }
  iVar1 = sk_push(DAT_00372c44,ext);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = 0x51;
LAB_001e9484:
  ERR_put_error(0x22,0x68,0x41,"v3_lib.c",iVar1);
  return 0;
}
