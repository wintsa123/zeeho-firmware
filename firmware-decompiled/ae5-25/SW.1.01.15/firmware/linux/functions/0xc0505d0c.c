// 功能：查询指定名称与类型/掩码的加密算法是否存在：调用 crypto_find_alg 查找，成功则 crypto_mod_put 并返回 1，失败返回 0。
// 名称：crypto_type_has_alg
// 地址：0xc0505d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_type_has_alg(void)

{
  uint uVar1;

  uVar1 = crypto_find_alg();
  if (uVar1 < 0xfffff001) {
    crypto_mod_put();
    return 1;
  }
  return 0;
}
