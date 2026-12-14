// 功能：实现 BN_get_word：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：BN_get_word
// 地址：0x9040c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BN_get_word(BIGNUM *a)

{
  if (1 < a->top) {
    return 0xffffffff;
  }
  if (a->top == 1) {
    return *a->d;
  }
  return 0;
}
