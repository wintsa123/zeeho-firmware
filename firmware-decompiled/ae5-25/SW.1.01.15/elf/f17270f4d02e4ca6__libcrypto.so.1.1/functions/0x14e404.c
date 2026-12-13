// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：OPENSSL_sk_set_cmp_func
// 地址：0x14e404
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_set_cmp_func(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = param_2;
  if (iVar1 != param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
