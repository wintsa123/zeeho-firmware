// 功能：功能未能确认；可见对 crypto_unregister_alg、printk 的调用。
// 名称：crypto_unregister_algs
// 地址：0xc05064cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_unregister_algs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 < 1) {
    return 0;
  }
  iVar2 = param_1 + param_2 * 0x100;
  do {
    iVar1 = crypto_unregister_alg(param_1);
    if (iVar1 != 0) {
      printk(&DAT_c075e2f8,param_1 + 0x68,param_1 + 0x28,iVar1);
    }
    param_1 = param_1 + 0x100;
  } while (param_1 != iVar2);
  return 0;
}
