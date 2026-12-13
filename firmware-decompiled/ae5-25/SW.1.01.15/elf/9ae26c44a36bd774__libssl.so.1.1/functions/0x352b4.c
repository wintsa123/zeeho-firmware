// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xe8 处的操作。
// 名称：SSL_CTX_set_cert_cb
// 地址：0x352b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cert_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(iVar1 + 0xe8) = param_2;
  *(undefined4 *)(iVar1 + 0xec) = param_3;
  return;
}
