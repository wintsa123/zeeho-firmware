// 功能：功能未能确认；可见对 SSL_renegotiate、SSL_renegotiate_abbreviated 的调用。
// 名称：FUN_0004678c
// 地址：0x4678c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004678c(SSL *param_1,int param_2)

{
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00042048(param_1,0x32,0x1fb,0x9f,"ssl/statem/statem_clnt.c",0xe3b);
    return 0;
  }
  if ((int)param_1[3].handshake_func << 1 < 0) {
    FUN_0002d560(param_1,1,100);
    return 1;
  }
  if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
    SSL_renegotiate(param_1);
    return 1;
  }
  SSL_renegotiate_abbreviated(param_1);
  return 1;
}
