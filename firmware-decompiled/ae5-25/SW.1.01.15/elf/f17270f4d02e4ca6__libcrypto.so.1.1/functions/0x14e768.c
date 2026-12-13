// 功能：功能未能确认。
// 名称：OPENSSL_sk_pop
// 地址：0x14e768
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_pop(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar2 = *param_1 + -1;
  uVar1 = *(undefined4 *)(param_1[1] + iVar2 * 4);
  *param_1 = iVar2;
  return uVar1;
}
