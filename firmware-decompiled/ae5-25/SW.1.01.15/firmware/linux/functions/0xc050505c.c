// 功能：在 crypto_alg_sem 读锁下调用 __crypto_alg_lookup 查找算法，返回带引用的 crypto_alg 或错误指针。
// 名称：crypto_alg_lookup
// 地址：0xc050505c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_alg_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  down_read(&DAT_c081ad88);
  uVar1 = __crypto_alg_lookup(param_1,param_2,param_3);
  up_read(&DAT_c081ad88);
  return uVar1;
}
