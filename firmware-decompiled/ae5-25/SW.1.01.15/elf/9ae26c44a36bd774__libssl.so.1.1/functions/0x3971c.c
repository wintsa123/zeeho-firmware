// 功能：功能未能确认；可见对 RAND_bytes、SSL_has_matching_session_id 的调用。
// 名称：FUN_0003971c
// 地址：0x3971c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003971c(SSL *param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 10;
  while( true ) {
    iVar1 = RAND_bytes(param_2,*param_3);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = SSL_has_matching_session_id(param_1,param_2,*param_3);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}
