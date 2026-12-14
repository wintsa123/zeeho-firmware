// 功能：倒序注销 skcipher 算法数组（每项 0x140 字节，算法位于 +0x40）。
// 名称：crypto_unregister_skciphers
// 地址：0xc0508494
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_unregister_skciphers(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 + -1 < 0) {
    return;
  }
  iVar1 = (param_2 + -1) * 0x140 + param_1 + 0x40;
  do {
    iVar2 = iVar1 + -0x140;
    crypto_unregister_alg(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + -0x100);
  return;
}
