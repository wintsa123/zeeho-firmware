// 功能：实现 X509_cmp：处理相关业务逻辑；调用 X509_check_purpose、memcmp，根据条件分支处理，返回处理结果。
// 名称：X509_cmp
// 地址：0x15ad88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_cmp(X509 *a,X509 *b)

{
  int iVar1;
  X509_POLICY_CACHE *__n;

  X509_check_purpose(a,-1,0);
  X509_check_purpose(b,-1,0);
  iVar1 = memcmp(&a[1].policy_cache,&b[1].policy_cache,0x14);
  if (((iVar1 == 0) && (a->crldp == (stack_st_DIST_POINT *)0x0)) &&
     (b->crldp == (stack_st_DIST_POINT *)0x0)) {
    __n = a->policy_cache;
    if ((int)__n < (int)b->policy_cache) {
      return -1;
    }
    if ((int)__n <= (int)b->policy_cache) {
      iVar1 = memcmp(a->akid,b->akid,(size_t)__n);
      return iVar1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
