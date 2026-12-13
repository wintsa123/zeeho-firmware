// 功能：功能未能确认；可见对 SSL_get0_CA_list、OPENSSL_sk_num 的调用。
// 名称：FUN_0004a2e4
// 地址：0x4a2e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a2e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  X509_NAME *a;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uchar *puStack_24;

  iVar1 = SSL_get0_CA_list();
  iVar2 = FUN_00023e74(param_2,2);
  if (iVar2 == 0) {
    uVar5 = 0x8de;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      while( true ) {
        iVar4 = OPENSSL_sk_num(iVar1);
        if (iVar4 <= iVar2) break;
        a = (X509_NAME *)OPENSSL_sk_value(iVar1,iVar2);
        if ((((a == (X509_NAME *)0x0) || (iVar4 = i2d_X509_NAME(a,(uchar **)0x0), iVar4 < 0)) ||
            (iVar3 = FUN_00023efc(param_2,iVar4,&puStack_24,2), iVar3 == 0)) ||
           (iVar3 = i2d_X509_NAME(a,&puStack_24), iVar2 = iVar2 + 1, iVar3 != iVar4)) {
          FUN_00042048(param_1,0x50,0x228,0x44,"ssl/statem/statem_lib.c",0x8f0);
          return 0;
        }
      }
    }
    iVar1 = FUN_00023b94(param_2);
    if (iVar1 != 0) {
      return 1;
    }
    uVar5 = 0x8f8;
  }
  FUN_00042048(param_1,0x50,0x228,0x44,"ssl/statem/statem_lib.c",uVar5);
  return 0;
}
