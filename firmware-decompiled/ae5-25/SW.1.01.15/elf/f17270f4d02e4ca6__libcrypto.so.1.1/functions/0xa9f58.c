// 功能：实现 DES_random_key：处理相关业务逻辑；调用 RAND_priv_bytes、DES_is_weak_key、DES_set_odd_parity，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：DES_random_key
// 地址：0xa9f58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DES_random_key(DES_cblock *ret)

{
  int iVar1;

  do {
    iVar1 = RAND_priv_bytes(ret,8);
    if (iVar1 != 1) {
      return 0;
    }
    iVar1 = DES_is_weak_key(ret);
  } while (iVar1 != 0);
  DES_set_odd_parity(ret);
  return 1;
}
